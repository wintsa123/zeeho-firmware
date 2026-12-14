// 功能：实现 build：处理相关业务逻辑；调用 QLibraryInfo::build，使用字符串 "Qt 5.3.2 (Jul 4 2024, GCC 9.2.1 20191025, 32…"，返回处理结果。
// 名称：build
// 地址：0x414da5a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibraryInfo::build() */

char * QLibraryInfo::build(void)

{
  return "Qt 5.3.2 (Jul  4 2024, GCC 9.2.1 20191025, 32 bit, release build)";
}
