// 功能：功能未能确认；可见对 big_endian_read_16 的调用。
// 名称：obex_iterator_get_data_len
// 地址：0x6f4f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int obex_iterator_get_data_len
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  iVar2 = (int)(uint)*(byte *)(iVar1 + (uint)*(ushort *)(param_1 + 1)) >> 6;
  if (iVar2 == 2) {
    iVar1 = 1;
  }
  else if (iVar2 == 3) {
    iVar1 = 4;
  }
  else {
    iVar1 = big_endian_read_16(iVar1 + (uint)*(ushort *)(param_1 + 1),1,iVar1,iVar2,param_4);
    iVar1 = iVar1 + -3;
  }
  return iVar1;
}
