// 功能：注册 I/O 调度器类型：校验 elevator_type/icq 结构体尺寸，创建 %s_io_cq 缓存，检查重名并按全局链表注册，打印是否为默认调度器，重复注册失败时销毁已建缓存。
// 名称：elv_register
// 地址：0xc0519000
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 elv_register(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *__s1;

  if (param_1[0x16] != 0) {
    if ((uint)param_1[0x16] < 0x1c) {
      warn_slowpath_null("block/elevator.c",0x341);
      return 0xffffffea;
    }
    if ((uint)param_1[0x17] < 4) {
      warn_slowpath_null("block/elevator.c",0x342);
      return 0xffffffea;
    }
    snprintf((char *)(param_1 + 0x1e),0x16,"%s_io_cq",(char *)(param_1 + 0x19));
    iVar3 = kmem_cache_create(param_1 + 0x1e,param_1[0x16],param_1[0x17],0,0);
    *param_1 = iVar3;
    if (iVar3 == 0) {
      return 0xfffffff4;
    }
  }
  __s1 = param_1 + 0x19;
  iVar3 = elevator_find(__s1);
  if (iVar3 == 0) {
    param_1[0x24] = (int)&DAT_c081c4d4;
    piVar1 = DAT_c081c4d8;
    piVar2 = param_1 + 0x24;
    param_1[0x25] = (int)DAT_c081c4d8;
    DAT_c081c4d8 = piVar2;
    *piVar1 = (int)(param_1 + 0x24);
    iVar3 = strcmp((char *)__s1,&DAT_c0847ae4);
    if (iVar3 == 0) {
      pcVar5 = " (default)";
    }
    else if (DAT_c0847ae4 == '\0') {
      iVar3 = strcmp((char *)__s1,"deadline");
      pcVar5 = "";
      if (iVar3 == 0) {
        pcVar5 = " (default)";
      }
    }
    else {
      pcVar5 = "";
    }
    printk(&DAT_c07601d4,__s1,pcVar5);
    uVar4 = 0;
  }
  else {
    if (*param_1 == 0) {
      return 0xfffffff0;
    }
    kmem_cache_destroy();
    uVar4 = 0xfffffff0;
  }
  return uVar4;
}
