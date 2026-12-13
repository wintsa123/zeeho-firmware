// 功能：功能未能确认；函数体调用了 FUN_0004b5c8。
// 名称：xmlNodeAddContent
// 地址：0x4b5e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNodeAddContent(int param_1,int param_2)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  FUN_0004b5c8();
  return;
}
