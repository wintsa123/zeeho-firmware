// 功能：为用户命名空间建立 sysctl 表：复制模板并初始化 sysctl_set，注册到命名空间 sysctl，失败时释放并返回错误。
// 名称：setup_userns_sysctls
// 地址：0xc0432080
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
setup_userns_sysctls(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_1 + 0xf4;
  setup_sysctl_set(iVar4,&DAT_c080929c,0xc043200d,param_4,param_4);
  iVar1 = kmemdup(&DAT_c08092dc,0x120,0x24000c0);
  iVar2 = param_1 + 0x130;
  iVar3 = iVar1;
  if (iVar1 == 0) {
    iVar3 = *(int *)(param_1 + 0x128);
  }
  else {
    do {
      *(int *)(iVar3 + 4) = iVar2;
      iVar3 = iVar3 + 0x24;
      iVar2 = iVar2 + 4;
    } while (iVar1 + 0xfc != iVar3);
    iVar3 = __register_sysctl_table(iVar4,&DAT_c0748128,iVar1);
    *(int *)(param_1 + 0x128) = iVar3;
  }
  if (iVar3 == 0) {
    kfree(iVar1);
    retire_sysctl_set(iVar4);
    return 0;
  }
  return 1;
}
