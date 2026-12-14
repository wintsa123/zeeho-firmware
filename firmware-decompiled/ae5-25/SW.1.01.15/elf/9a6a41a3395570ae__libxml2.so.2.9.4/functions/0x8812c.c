// 功能：实现 xmlFreeAutomata：清理、释放相关资源或注销对象；调用 FUN_000843f0，根据条件分支处理。
// 名称：xmlFreeAutomata
// 地址：0x8812c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeAutomata(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000843f0();
  return;
}
