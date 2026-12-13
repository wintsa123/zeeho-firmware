// 功能：功能未能确认。
// 名称：FUN_00295710
// 地址：0x295710
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00295710(char *param_1)

{
  undefined1 uVar1;

  if (*param_1 == '\x10') {
    if (param_1[1] == '\x01') {
      uVar1 = 1;
      if (param_1[2] != -2) {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
