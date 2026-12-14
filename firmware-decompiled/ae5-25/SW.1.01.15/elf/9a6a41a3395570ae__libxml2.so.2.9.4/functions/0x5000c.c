// 功能：实现 xmlListRemoveFirst：清理、释放相关资源或注销对象；调用 FUN_0004fe28，根据条件分支处理。
// 名称：xmlListRemoveFirst
// 地址：0x5000c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlListRemoveFirst(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0004fe28();
  return;
}
