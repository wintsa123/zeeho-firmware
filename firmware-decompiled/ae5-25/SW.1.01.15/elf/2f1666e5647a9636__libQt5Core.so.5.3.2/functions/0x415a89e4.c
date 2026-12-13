// 功能：功能未能确认；可见调用方 QMetaObjectBuilder::indexOfEnumerator。
// 名称：FUN_415a89e4
// 地址：0x415a89e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415a89e4(int *param_1,int param_2)

{
  FUN_415a89d4();
  return *(undefined4 *)(*param_1 + (param_2 + *(int *)(*param_1 + 8)) * 4 + 0x10);
}
