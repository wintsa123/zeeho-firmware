// 功能：实现 dump_macaddr_acl：输出日志或调试信息；调用 printk、s、seq_printf，使用字符串 "%s%sRTW: period:%s(%d) "，根据条件分支处理，包含循环遍历。
// 名称：dump_macaddr_acl
// 地址：0x4ea14
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_macaddr_acl(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined8 *puVar7;

  puVar4 = (undefined1 *)(param_2 + 0x15d8);
  puVar5 = (undefined1 *)(param_2 + 0x14d8);
  puVar7 = &_acl_period_str;
  iVar6 = 0;
  do {
    if (param_1 == 0) {
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: period:%s(%d)\n",&_LC4,&_LC4,*(undefined4 *)puVar7,iVar6),
         rtw_drv_log_level != 0)) {
        iVar1 = *(int *)(puVar5 + -0x10);
        if (iVar1 < 3) {
          pcVar2 = (&_acl_mode_str)[iVar1];
        }
        else {
          pcVar2 = "INVALID";
        }
        printk("%s%sRTW: mode:%s(%d)\n",&_LC4,&_LC4,pcVar2,iVar1);
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: num:%d/%d\n",&_LC4,&_LC4,*(undefined4 *)(puVar5 + -0xc),0x10);
        }
      }
    }
    else {
      seq_printf(param_1,"period:%s(%d)\n",*(undefined4 *)puVar7,iVar6);
      if (*(int *)(puVar5 + -0x10) < 3) {
        pcVar2 = (&_acl_mode_str)[*(int *)(puVar5 + -0x10)];
      }
      else {
        pcVar2 = "INVALID";
      }
      seq_printf(param_1,"mode:%s(%d)\n",pcVar2);
      seq_printf(param_1,"num:%d/%d\n",*(undefined4 *)(puVar5 + -0xc),0x10);
    }
    puVar3 = puVar5;
    do {
      if (puVar3[6] != '\0') {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC4,&_LC4,*puVar3,puVar3[1],
                   puVar3[2],puVar3[3],puVar3[4],puVar3[5]);
          }
        }
        else {
          seq_printf(param_1,"%02x:%02x:%02x:%02x:%02x:%02x\n",*puVar3,puVar3[1],puVar3[2],puVar3[3]
                     ,puVar3[4],puVar3[5]);
        }
      }
      puVar3 = puVar3 + 0x10;
    } while (puVar3 != puVar4);
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: \n",&_LC4);
      }
    }
    else {
      seq_printf(param_1,&_LC23);
    }
    iVar6 = iVar6 + 1;
    puVar4 = puVar4 + 0x110;
    puVar5 = puVar5 + 0x110;
    puVar7 = (undefined8 *)((int)puVar7 + 4);
  } while (iVar6 != 2);
  return;
}
