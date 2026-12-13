// 功能：功能未能确认；可见对 big_endian_read_16、big_endian_store_16 的调用。
// 名称：de_add_number
// 地址：0x6168c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void de_add_number(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = big_endian_read_16(param_1,1);
  *(byte *)(param_1 + uVar1 + 3) = (byte)param_3 | (byte)(param_2 << 3);
  if (param_3 == 1) {
    big_endian_store_16(param_1,(uVar1 & 0xffff) + 4 & 0xffff,param_4 & 0xffff);
    iVar2 = 3;
  }
  else if (param_3 == 2) {
    big_endian_store_32(param_1,(uVar1 & 0xffff) + 4 & 0xffff,param_4);
    iVar2 = 5;
  }
  else if ((param_3 == 0) && (param_2 != 0)) {
    iVar2 = 2;
    *(char *)(param_1 + uVar1 + 4) = (char)param_4;
  }
  else {
    iVar2 = 1;
  }
  big_endian_store_16(param_1,1,iVar2 + (uVar1 & 0xffff) & 0xffff,param_4);
  return;
}
