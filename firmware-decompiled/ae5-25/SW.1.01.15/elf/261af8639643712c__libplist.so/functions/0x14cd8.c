// 功能：实现 plist_free：清理、释放相关资源或注销对象；调用 FUN_00014b3a，根据条件分支处理。
// 名称：plist_free
// 地址：0x14cd8
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00014b3a();
  return;
}
