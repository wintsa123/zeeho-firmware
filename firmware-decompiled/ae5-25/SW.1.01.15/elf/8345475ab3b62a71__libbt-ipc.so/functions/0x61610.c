// 功能：功能未能确认；可见对 big_endian_store_16、big_endian_store_32 的调用。
// 名称：de_store_descriptor_with_len
// 地址：0x61610
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void de_store_descriptor_with_len(byte *param_1,char param_2,int param_3,uint param_4)

{
  byte *unaff_r5;

  *param_1 = (byte)param_3 | param_2 << 3;
  if (param_3 == 6) {
    big_endian_store_16(param_1,1,param_4 & 0xffff);
    return;
  }
  if (param_3 == 7) {
    big_endian_store_32(param_1,1,param_4);
    return;
  }
  if (param_3 == 5) {
    unaff_r5 = param_1;
  }
  if (param_3 == 5) {
    unaff_r5[1] = (byte)param_4;
  }
  return;
}
