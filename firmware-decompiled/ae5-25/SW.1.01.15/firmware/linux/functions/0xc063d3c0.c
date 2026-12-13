// 功能：功能未能确认；可见对 gro_find_complete_by_type 的调用。
// 名称：eth_gro_complete
// 地址：0xc063d3c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eth_gro_complete(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;

  iVar3 = (uint)*(byte *)(param_1 + 0x66) << 0x1f;
  bVar4 = iVar3 < 0;
  if (bVar4) {
    iVar3 = *(int *)(param_1 + 0xa4);
  }
  uVar1 = *(undefined2 *)(param_2 + *(int *)(param_1 + 0xa8) + 0xc);
  if (bVar4) {
    *(short *)(param_1 + 0x92) = ((short)*(int *)(param_1 + 0xa8) - (short)iVar3) + (short)param_2;
  }
  iVar3 = gro_find_complete_by_type(uVar1);
  if (iVar3 == 0) {
    return 0xffffffda;
  }
  uVar2 = (**(code **)(iVar3 + 0xc))(param_1,param_2 + 0xe);
  return uVar2;
}
