// 功能：功能未能确认。
// 名称：xmlTextReaderReadState
// 地址：0x8f778
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderReadState(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return *param_1;
}
