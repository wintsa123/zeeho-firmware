// 功能：功能未能确认；可见对 getpid、fcntl 的调用。
// 名称：FUN_4157801c
// 地址：0x4157801c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4157801c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  __pid_t local_14;

  local_20 = 1;
  uStack_1c = 0;
  local_18 = 0;
  local_14 = getpid();
  if (DAT_4178d0e8 == -1) {
    DAT_4178d0e8 = FUN_41577fb2();
  }
  if (DAT_4178d0e8 == 1) {
    iVar1 = fcntl(param_1,6,&local_20);
    uVar2 = 0;
    if (iVar1 != -1) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
