// 功能：实现 config_store：设置、写入或发送数据；调用 printk、__kmalloc、memcpy、pm_runtime_enable、__mmc_claim_host，使用字符串 " "，并访问全局量 LAB_00010b92，根据条件分支处理。
// 名称：config_store
// 地址：0x10b24
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

size_t config_store(int param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  bool bVar1;
  char *__s2;
  char *pcVar2;
  char *__s1;
  int iVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  char *local_2c [2];

  iVar5 = *(int *)(param_1 + 0x4c);
  if (iVar5 == 0) {
    printk(&_LC19);
  }
  else {
    local_2c[0] = (char *)__kmalloc(param_4,0x24000c0);
    if (local_2c[0] != (char *)0x0) {
      memcpy(local_2c[0],param_3,param_4);
      bVar4 = *(byte *)(param_1 + 0x98) & 7;
      if ((*(byte *)(param_1 + 0x98) & 7) != 0) {
        bVar4 = 1;
        pm_runtime_enable(param_1);
      }
      __mmc_claim_host(*(undefined4 *)(iVar5 + 0x28),0);
      bVar1 = false;
LAB_00010b92:
      do {
        __s2 = strsep(local_2c," \n");
        if ((__s2 == (char *)0x0) || (pcVar2 = strsep(local_2c," \n"), pcVar2 == (char *)0x0)) {
          mmc_release_host(*(undefined4 *)(iVar5 + 0x28));
          if (bVar4 != 0) {
            __pm_runtime_disable(param_1,1);
          }
          if (bVar1) {
            mmc_remove_host(*(undefined4 *)(iVar5 + 0x28));
            iVar3 = *(int *)(iVar5 + 0x28);
            if ((*(int *)(iVar3 + 0x174) << 0x17 < 0) && (*(int *)(iVar3 + 0x1b0) != 0)) {
              *(undefined4 *)(iVar3 + 0x1b0) = 0;
              iVar3 = *(int *)(iVar5 + 0x28);
            }
            mmc_add_host(iVar3);
          }
          kfree(local_2c[0]);
          return param_4;
        }
        if (DAT_0001365c != (char *)0x0) {
          piVar6 = (int *)&DAT_0001365c;
          __s1 = DAT_0001365c;
          do {
            iVar3 = strcasecmp(__s1,__s2);
            if (iVar3 == 0) {
              if (2 < _LANCHOR0) {
                printk("SPSDC [INFO] trying to set config %s to %s\n",__s2,pcVar2);
              }
              iVar3 = (*(code *)piVar6[1])(iVar5,pcVar2);
              if (iVar3 == 1) {
                bVar1 = true;
              }
              else if (iVar3 == -1) {
                printk(&_LC23,pcVar2,__s2);
              }
              goto LAB_00010b92;
            }
            piVar6 = piVar6 + 3;
            __s1 = (char *)*piVar6;
          } while (__s1 != (char *)0x0);
        }
        printk(&_LC25,__s2);
      } while( true );
    }
    printk(&_LC21);
  }
  return 0;
}
