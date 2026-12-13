// 功能：功能未能确认；可见对 big_endian_read_16、de_store_descriptor_with_len 的调用。
// 名称：de_add_data
// 地址：0x616f4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void de_add_data(int param_1,undefined4 param_2,uint param_3,void *param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = big_endian_read_16(param_1,1);
  if (param_3 < 0x100) {
    iVar2 = iVar1 + 2;
    de_store_descriptor_with_len(iVar1 + 3 + param_1,param_2,5,param_3);
  }
  else {
    iVar2 = iVar1 + 3;
    de_store_descriptor_with_len(param_1 + iVar2,param_2,6,param_3);
  }
  memcpy((void *)(iVar2 + 3 + param_1),param_4,param_3);
  big_endian_store_16(param_1,1,param_3 + iVar2 & 0xffff);
  return;
}
