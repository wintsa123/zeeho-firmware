// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、__isoc99_sscanf 的调用。
// 名称：FUN_0022a8d0
// 地址：0x22a8d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_0022a8d0(void)

{
  undefined1 auStack_44 [4];
  tm tStack_40;
  int local_14;
  undefined4 local_10;
  uint local_c;

  local_10 = std::__cxx11::string::c_str();
  local_c = 0xffffffff;
  local_14 = __isoc99_sscanf(local_10,"%4d-%2d-%2dT%2d:%2d:%2d.%dZ",&tStack_40.tm_year,
                             &tStack_40.tm_mon,&tStack_40.tm_mday,&tStack_40.tm_hour,
                             &tStack_40.tm_min,&tStack_40,auStack_44);
  if (local_14 == 7) {
    tStack_40.tm_year = tStack_40.tm_year + -0x76c;
    tStack_40.tm_mon = tStack_40.tm_mon + -1;
    local_c = timegm(&tStack_40);
  }
  return local_c | (int)local_c >> 0x1f;
}
