// 功能：frontswap 池缩容：遍历已用交换区并尝试通过 try_to_unuse 把页换回内存，配合内存预算检查逐步释放 frontswap 占用
// 名称：frontswap_shrink
// 地址：0xc0489e08
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

void frontswap_shrink(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined1 auStack_a0 [128];

  if ((undefined4 **)DAT_c0819694 != &DAT_c0819694) {
    puVar8 = DAT_c0819694 + -5;
    uVar7 = 0;
    puVar6 = puVar8;
    do {
      puVar2 = puVar6 + 5;
      piVar1 = puVar6 + 0x24;
      puVar6 = (undefined4 *)*puVar2 + -5;
      uVar7 = uVar7 + *piVar1;
    } while ((undefined4 **)*puVar2 != &DAT_c0819694);
    if (param_1 < uVar7) {
      uVar7 = uVar7 - param_1;
      do {
        uVar10 = *(undefined4 *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x178);
        uVar9 = uVar7;
        uVar3 = uVar7;
        if ((uint)puVar8[0x24] <= uVar7) {
          uVar9 = 0;
          uVar3 = puVar8[0x24];
        }
        uVar4 = cap_vm_enough_memory(uVar10,uVar3);
        iVar5 = __vm_enough_memory(uVar10,uVar3,uVar4);
        if (iVar5 == 0) {
          uVar3 = -uVar3;
          bVar11 = CARRY4(DAT_c08423a8,uVar3);
          DAT_c08423a8 = DAT_c08423a8 + uVar3;
          DAT_c08423ac = DAT_c08423ac + ((int)uVar3 >> 0x1f) + (uint)bVar11;
          try_to_unuse((int)*(char *)(puVar8 + 0xc),1,uVar9);
          return;
        }
        puVar6 = puVar8 + 5;
        puVar8 = (undefined4 *)*puVar6 + -5;
      } while ((undefined4 **)*puVar6 != &DAT_c0819694);
    }
  }
  return;
}
