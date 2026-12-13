// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、gmtime_r 的调用。
// 名称：FUN_0022a830
// 地址：0x22a830
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0022a898 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0022a830(undefined4 param_1,time_t *param_2)

{
  tm tStack_110;
  stringstream asStack_e4 [208];
  locale alStack_14 [4];
  int local_10;
  int iStack_c;

  std::__cxx11::stringstream::stringstream(asStack_e4);
  gmtime_r(param_2,&tStack_110);
  std::locale::classic();
  std::ios::imbue(alStack_14);
  std::locale::~locale(alStack_14);
  std::put_time<char>((tm *)&local_10,(char *)&tStack_110);
  std::operator<<(alStack_14,local_10,iStack_c);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_e4);
  return param_1;
}
