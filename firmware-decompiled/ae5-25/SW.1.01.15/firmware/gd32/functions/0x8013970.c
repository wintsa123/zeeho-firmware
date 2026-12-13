// 功能：功能未能确认；引用 0x20000738；检查 DAT_20000738 == '\x02'。
// 名称：FUN_08013970
// 地址：0x8013970
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08013970(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  if (DAT_20000738 == '\x02') {
    if (param_2 < 4) {
      uVar1 = FUN_08013584();
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
