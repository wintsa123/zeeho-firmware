// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlTextReaderNormalization
// 地址：0xa9ff8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderNormalization(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
