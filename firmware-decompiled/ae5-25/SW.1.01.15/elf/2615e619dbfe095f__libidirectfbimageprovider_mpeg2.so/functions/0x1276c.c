// 功能：功能未能确认；可见对 MPEG2_Flush_Buffer、MPEG2_Show_Bits 的调用。
// 名称：MPEG2_next_start_code
// 地址：0x1276c
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_next_start_code(int param_1)

{
  int iVar1;

  MPEG2_Flush_Buffer(param_1,*(uint *)(param_1 + 0xea0) & 7);
  while (iVar1 = MPEG2_Show_Bits(param_1,0x18), iVar1 != 1) {
    MPEG2_Flush_Buffer(param_1,8);
  }
  return;
}
