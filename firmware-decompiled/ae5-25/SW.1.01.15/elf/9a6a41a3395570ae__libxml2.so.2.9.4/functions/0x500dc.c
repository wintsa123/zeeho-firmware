// 功能：实现 xmlListDelete：清理、释放相关资源或注销对象；调用 FUN_000500b0，根据条件分支处理。
// 名称：xmlListDelete
// 地址：0x500dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlListDelete(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000500b0();
  return;
}
