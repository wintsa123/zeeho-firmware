// 功能：设置 user。
// 名称：set_user
// 地址：0xc0427c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 set_user(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_10;

  uStack_10 = param_4;
  puVar1 = (undefined *)alloc_uid(*(undefined4 *)(param_1 + 4));
  if (puVar1 == (undefined *)0x0) {
    return 0xfffffff5;
  }
  iVar3 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  if (puVar1 == &DAT_c080873c || *(uint *)(puVar1 + 4) < *(uint *)(*(int *)(iVar3 + 0x338) + 0x210))
  {
    uVar2 = *(uint *)(iVar3 + 0xc) & 0xffffefff;
  }
  else {
    uVar2 = *(uint *)(iVar3 + 0xc) | 0x1000;
  }
  *(uint *)(iVar3 + 0xc) = uVar2;
  free_uid(*(undefined4 *)(param_1 + 100));
  *(undefined **)(param_1 + 100) = puVar1;
  return 0;
}
