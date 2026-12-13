// 功能：功能未能确认；可见对 simple_strtol、UnsignedSaturate 的调用。
// 名称：deadline_front_merges_store
// 地址：0xc052b4b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 deadline_front_merges_store(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_14 [2];

  iVar3 = *(int *)(param_1 + 4);
  auStack_14[0] = param_2;
  uVar2 = simple_strtol(param_2,auStack_14,10);
  uVar1 = UnsignedSaturate(uVar2,1);
  UnsignedDoesSaturate(uVar2,1);
  *(undefined4 *)(iVar3 + 0x38) = uVar1;
  return param_3;
}
