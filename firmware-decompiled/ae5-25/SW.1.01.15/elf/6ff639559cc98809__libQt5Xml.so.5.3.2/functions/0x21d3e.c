// 功能：功能未能确认；函数体调用了 FUN_00021d28。
// 名称：FUN_00021d3e
// 地址：0x21d3e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00021d3e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_00021d28();
  param_2[3] = *(undefined4 *)(param_1 + 0xc);
  return;
}
