// 功能：功能未能确认；可见对 big_endian_read_16、big_endian_store_16 的调用。
// 名称：de_add_uuid128
// 地址：0x61748
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void de_add_uuid128(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = big_endian_read_16(param_1,1);
  *(undefined1 *)(param_1 + iVar1 + 3) = 0x1c;
  iVar2 = param_1 + iVar1 + 4;
  uVar5 = param_2[1];
  uVar4 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(param_1 + iVar1 + 4) = *param_2;
  *(undefined4 *)(iVar2 + 4) = uVar5;
  *(undefined4 *)(iVar2 + 8) = uVar4;
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  big_endian_store_16(param_1,1,iVar1 + 0x11U & 0xffff,param_4);
  return;
}
