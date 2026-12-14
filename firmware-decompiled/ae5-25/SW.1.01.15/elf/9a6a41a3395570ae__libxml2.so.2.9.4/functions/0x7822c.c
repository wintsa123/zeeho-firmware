// 功能：实现 xmlXIncludeFreeContext：清理、释放相关资源或注销对象；调用 FUN_00076f28，根据条件分支处理。
// 名称：xmlXIncludeFreeContext
// 地址：0x7822c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXIncludeFreeContext(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00076f28();
  return;
}
