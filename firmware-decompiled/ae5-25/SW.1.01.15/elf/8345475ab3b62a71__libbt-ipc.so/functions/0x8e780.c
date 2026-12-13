// 功能：功能未能确认；可见对 VectorTableLookup 的调用。
// 名称：WebRtcSpl_MemCpyReversedOrder
// 地址：0x8e780
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_MemCpyReversedOrder(int param_1,undefined2 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar4;
  undefined2 *puVar3;
  uint uVar5;
  undefined2 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined8 in_d16;
  undefined8 in_d17;

  if ((int)param_3 < 1) {
    return;
  }
  puVar6 = (undefined2 *)(param_1 + 2);
  if (param_3 - 1 < 9 ||
      (undefined2 *)(param_1 + param_3 * -2 + 2) < param_2 + param_3 && param_2 < puVar6) {
    puVar3 = param_2;
    do {
      puVar4 = puVar3 + 1;
      puVar6 = puVar6 + -1;
      *puVar6 = *puVar3;
      puVar3 = puVar4;
    } while (param_2 + param_3 != puVar4);
    return;
  }
  puVar7 = (undefined8 *)(param_1 + -0xe);
  puVar6 = param_2 + (param_3 & 0xfffffff8);
  do {
    param_2 = param_2 + 8;
    iVar1 = VectorTableLookup(puVar7,param_3,2);
    iVar2 = VectorTableLookup(puVar6,param_3,2);
    *puVar7 = in_d16;
    puVar7[1] = in_d17;
    puVar7 = puVar7 + -2;
  } while (param_2 != puVar6);
  uVar5 = param_3 & 0xfffffff8;
  iVar9 = iVar1 + uVar5 * -2;
  iVar8 = uVar5 * 2 + iVar2;
  if ((((param_3 != uVar5) &&
       (*(undefined2 *)(iVar1 + uVar5 * -2) = *(undefined2 *)(iVar2 + uVar5 * 2),
       (int)(uVar5 + 1) < (int)param_3)) &&
      (*(undefined2 *)(iVar9 + -2) = *(undefined2 *)(iVar8 + 2), (int)(uVar5 + 2) < (int)param_3))
     && (((*(undefined2 *)(iVar9 + -4) = *(undefined2 *)(iVar8 + 4), (int)(uVar5 + 3) < (int)param_3
          && (*(undefined2 *)(iVar9 + -6) = *(undefined2 *)(iVar8 + 6),
             (int)(uVar5 + 4) < (int)param_3)) &&
         ((*(undefined2 *)(iVar9 + -8) = *(undefined2 *)(iVar8 + 8), (int)(uVar5 + 5) < (int)param_3
          && (*(undefined2 *)(iVar9 + -10) = *(undefined2 *)(iVar8 + 10),
             (int)(uVar5 + 6) < (int)param_3)))))) {
    *(undefined2 *)(iVar9 + -0xc) = *(undefined2 *)(iVar8 + 0xc);
  }
  return;
}
