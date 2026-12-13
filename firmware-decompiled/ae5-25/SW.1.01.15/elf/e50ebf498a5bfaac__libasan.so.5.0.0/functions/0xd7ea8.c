// 功能：功能未能确认。
// 名称：__asan_get_report_access_size
// 地址：0xd7ea8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_get_report_access_size(void)

{
  undefined4 uVar1;

  if (DAT_0015ddc8 == 0x15) {
    uVar1 = DAT_0015e280;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
