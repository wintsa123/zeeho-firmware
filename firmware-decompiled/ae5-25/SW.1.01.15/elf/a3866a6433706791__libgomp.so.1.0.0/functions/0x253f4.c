// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00019d80、FUN_00025384、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB_0002546e、LAB_0002543e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000253f4
// 地址：0x253f4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000253f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar8 = *(undefined4 **)(iVar7 + 8);
  if (puVar8 == (undefined4 *)0x0) {
    uVar2 = FUN_00019d80(0x80);
    FUN_00025384(uVar2,param_1,1);
    *(undefined4 *)(iVar7 + 0xc) = uVar2;
    return 1;
  }
  iVar3 = *(int *)(iVar7 + 0xc);
  piVar1 = (int *)(iVar3 + 0x50);
  *(int *)(iVar7 + 0x10) = iVar3;
  uVar4 = *(uint *)(iVar3 + 0x50);
  DataMemoryBarrier(0x1b);
  if (2 < uVar4) {
LAB_0002546e:
    *(uint *)(iVar7 + 0xc) = uVar4;
    return 0;
  }
  do {
    ExclusiveAccess(piVar1);
    bVar9 = *piVar1 == 0;
    if (!bVar9) goto LAB_0002543e;
    bVar9 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar9);
  *piVar1 = 1;
  bVar9 = true;
LAB_0002543e:
  DataMemoryBarrier(0x1b);
  if ((!bVar9) && (uVar4 = FUN_000265c8(), uVar4 != 0)) goto LAB_0002546e;
  iVar3 = puVar8[0xf];
  if (iVar3 == 0) {
    iVar6 = puVar8[0x10];
    if ((iVar6 == 0) || (iVar3 = *(int *)(iVar6 + 0x50), iVar3 == 0)) {
      iVar3 = puVar8[1];
      puVar8[1] = iVar3 << 1;
      iVar3 = FUN_00019dd8(0x40,iVar3 << 8);
      iVar6 = puVar8[1];
      uVar4 = iVar6 - 1;
      iVar5 = iVar3 + 0x80;
      *(undefined4 *)(iVar3 + 0x30) = puVar8[0x4c];
      puVar8[0x4c] = iVar3;
      puVar8[0xf] = iVar5;
      if (1 < uVar4) {
        iVar5 = iVar3 + 0x100;
        do {
          *(int *)(iVar5 + -0x30) = iVar5;
          iVar5 = iVar5 + 0x80;
        } while (iVar5 != iVar3 + iVar6 * 0x80);
        iVar5 = iVar3 + uVar4 * 0x80;
      }
      *(undefined4 *)(iVar5 + 0x50) = 0;
      goto LAB_0002544c;
    }
    *(undefined4 *)(iVar6 + 0x50) = 0;
  }
  iVar5 = *(int *)(iVar3 + 0x50);
  puVar8[0xf] = iVar5;
LAB_0002544c:
  FUN_00025384(iVar3,param_1,*puVar8,iVar5,param_4);
  *(int *)(iVar7 + 0xc) = iVar3;
  return 1;
}
