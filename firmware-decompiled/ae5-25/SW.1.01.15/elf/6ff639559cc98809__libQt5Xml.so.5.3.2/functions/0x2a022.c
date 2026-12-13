// 功能：功能未能确认；函数体调用了 FUN_00021d28、FUN_0002a000。
// 名称：FUN_0002a022
// 地址：0x2a022
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a022(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_00021d28();
  FUN_0002a000(param_2 + 3,param_1 + 0xc);
  return;
}
