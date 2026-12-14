// 功能：GRE GRO完成回调：根据GRE协议查找对应上层GRO完成函数并调用，设置gro完成类型。
// 名称：gre_gro_complete
// 地址：0xc0683008
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gre_gro_complete(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;

  puVar4 = (ushort *)(*(int *)(param_1 + 0xa8) + param_2);
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 1;
  *(undefined2 *)(*(int *)(param_1 + 0xa0) + 6) = 0x80;
  uVar1 = *puVar4;
  if ((uVar1 & 0x20) == 0) {
    iVar5 = 4;
  }
  else {
    iVar5 = 8;
  }
  if ((int)((uint)uVar1 << 0x18) < 0) {
    iVar5 = iVar5 + 4;
  }
  iVar2 = gro_find_complete_by_type(puVar4[1]);
  if (iVar2 == 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    uVar3 = (**(code **)(iVar2 + 0xc))(param_1,param_2 + iVar5);
  }
  *(short *)(param_1 + 0x92) =
       ((short)*(undefined4 *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4)) +
       (short)(param_2 + iVar5);
  return uVar3;
}
