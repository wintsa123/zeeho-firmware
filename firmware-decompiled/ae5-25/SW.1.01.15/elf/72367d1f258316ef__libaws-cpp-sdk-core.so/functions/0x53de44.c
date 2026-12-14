// 功能：fork 检测共享页清理：解除共享映射并释放全局状态；入参 无显式参数，返回无返回值。
// 名称：FUN_0053de44
// 地址：0x53de44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0053de44(void)

{
  undefined4 uVar1;
  int iVar2;
  size_t local_10;
  void *local_c;

  local_c = (void *)0xffffffff;
  local_10 = 0;
  if ((DAT_006928e8 == '\0') || (DAT_006928e9 == '\0')) {
    uVar1 = FUN_0053dca0(&local_c,&local_10);
    iVar2 = FUN_004fbad4(uVar1);
    if (iVar2 == 0) {
      uVar1 = FUN_0053dbb8(local_c,local_10);
      iVar2 = FUN_004fbad4(uVar1);
      if (iVar2 != 0) {
        munmap(local_c,local_10);
        DAT_006928fc = 0;
        DAT_006928f8 = 0;
      }
    }
  }
  else {
    DAT_006928ea = 1;
  }
  return;
}
