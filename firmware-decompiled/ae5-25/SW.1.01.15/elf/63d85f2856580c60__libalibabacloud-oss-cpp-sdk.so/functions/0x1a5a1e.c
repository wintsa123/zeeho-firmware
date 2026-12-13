// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：make_move_iterator<unsigned_char*>
// 地址：0x1a5a1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<unsigned char*> std::make_move_iterator<unsigned char*>(unsigned char*) */

undefined4 std::make_move_iterator<unsigned_char*>(uchar *param_1)

{
  undefined4 local_c;

  move_iterator<unsigned_char*>::move_iterator((move_iterator<unsigned_char*> *)&local_c,param_1);
  return local_c;
}
