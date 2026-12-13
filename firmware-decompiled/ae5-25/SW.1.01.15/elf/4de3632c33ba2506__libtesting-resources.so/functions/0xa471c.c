// 功能：析构 GTestLog 对象。
// 名称：~GTestLog
// 地址：0xa471c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GTestLog::~GTestLog() */

GTestLog * __thiscall testing::internal::GTestLog::~GTestLog(GTestLog *this)

{
  ostream *this_00;

  this_00 = (ostream *)GetStream();
  std::ostream::operator<<(this_00,std::endl<char,std::char_traits<char>>);
  if (*(int *)this == 3) {
    fflush(stderr);
                    /* WARNING: Subroutine does not return */
    posix::Abort();
  }
  return this;
}
