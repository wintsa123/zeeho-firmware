// 功能：实现 xmlNanoHTTPClose：清理、释放相关资源或注销对象；调用 FUN_000676be，根据条件分支处理。
// 名称：xmlNanoHTTPClose
// 地址：0x67f1c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNanoHTTPClose(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000676be();
  return;
}
