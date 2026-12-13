// 功能：功能未能确认；函数体调用了 FUN_00021dbe、FUN_0001ed98。
// 名称：FUN_00021f20
// 地址：0x21f20
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021f20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00021f20_1_0003c948;
  FUN_00021dbe(param_1 + 0x10);
  FUN_00021dbe(param_1 + 0xf);
  FUN_00021dbe(param_1 + 0xe);
  FUN_0001ed98(param_1);
  return param_1;
}
