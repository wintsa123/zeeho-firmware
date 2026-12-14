// 功能：实现 htmlCtxtReset：清理、释放相关资源或注销对象；调用 FUN_0005bfe0，根据条件分支处理。
// 名称：htmlCtxtReset
// 地址：0x61028
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void htmlCtxtReset(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0005bfe0();
  return;
}
