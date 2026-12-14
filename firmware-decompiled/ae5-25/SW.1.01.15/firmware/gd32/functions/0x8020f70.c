// 功能：跟踪 0x8041ff0 的状态变化，状态 9 下检测到由有效转为无效时清标志并提交事件 2。
// 名称：FUN_08020f70
// 地址：0x8020f70
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020f70(void)

{
  int iVar1;

  if (DAT_20005550 == '\t') {
    iVar1 = FUN_08041ff0();
    if (iVar1 == 1) {
      DAT_20005562 = '\x01';
    }
    else if (DAT_20005562 != '\x01') {
      return;
    }
    iVar1 = FUN_08041ff0();
    if (iVar1 == 0) {
      DAT_20005562 = '\0';
      FUN_08020e20(2);
    }
  }
  else {
    iVar1 = FUN_08041ff0();
    if (iVar1 == 0) {
      DAT_20005562 = '\0';
      iVar1 = FUN_080458bc();
      if (iVar1 == 2) {
        FUN_08045850(4);
      }
      else {
        iVar1 = FUN_080458bc();
        if (iVar1 == 0) {
          FUN_08020e20(2);
        }
      }
    }
  }
  return;
}
