// 功能：功能未能确认；可见对 std::setw 的调用。
// 名称：PrintTo
// 地址：0xa52b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000a52f8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* testing::internal::PrintTo(char32_t, std::ostream*) */

void testing::internal::PrintTo(wchar32 param_1,ostream *param_2)

{
  ostream *poVar1;
  undefined4 uVar2;

  poVar1 = (ostream *)std::ostream::operator<<(param_2,std::hex);
  poVar1 = std::operator<<(poVar1,"U+");
  std::ostream::operator<<(poVar1,std::uppercase);
  uVar2 = std::setfill<char>('0');
  std::operator<<(uVar2,uVar2);
  uVar2 = std::setw(4);
  poVar1 = std::operator<<(uVar2,uVar2);
  std::ostream::operator<<(poVar1,param_1);
  return;
}
