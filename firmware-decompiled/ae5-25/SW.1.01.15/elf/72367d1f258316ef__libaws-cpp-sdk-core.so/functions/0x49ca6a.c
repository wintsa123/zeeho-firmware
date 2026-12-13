// 功能：功能未能确认；可见调用方 s2n_connection_wipe。
// 名称：FUN_0049ca6a
// 地址：0x49ca6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0049ca6a(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_004a48dc(param_1);
  if (((iVar1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) ||
     (iVar1 = FUN_004fdbb0(param_1), -1 < iVar1)) {
    iVar1 = FUN_004a48dc(param_1);
    if (((iVar1 == 0) || (*(int *)(param_1 + 0x18) == 0)) ||
       (iVar1 = FUN_004fda0c(param_1), -1 < iVar1)) {
      iVar1 = FUN_0049ca34(param_1);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
