// 功能：检查 defer。
// 名称：check_defer
// 地址：0x1bff28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void check_defer(int nid)

{
  if (obj_cleanup_defer == 0 && 0x3bd < nid) {
    obj_cleanup_defer = 1;
    return;
  }
  return;
}
