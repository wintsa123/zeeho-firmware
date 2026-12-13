// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0007eed2
// 地址：0x7eed2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007eed2(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (param_2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0xff;
    }
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = 1;
  }
  return uVar1;
}
