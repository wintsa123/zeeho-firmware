// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorAdd、VectorSub、FUN_000b1b84，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b3728
// 地址：0xb3728
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000b3728(undefined1 (*param_1) [16],undefined1 (*param_2) [16],int param_3)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  int iStack_2c;

  pauVar1 = (undefined1 (*) [16])(param_2[3] + 8);
  pauVar7 = param_1 + 1;
  if (param_1 < pauVar1 && param_2 < pauVar7) {
    *(int *)*param_1 = *(int *)(param_2[2] + 8) + *(int *)*param_2;
    *(int *)(*param_1 + 4) = *(int *)(param_2[2] + 0xc) + *(int *)(*param_2 + 4);
    *(int *)(*param_1 + 8) = *(int *)param_2[3] + *(int *)(*param_2 + 8);
    *(int *)(*param_1 + 0xc) = *(int *)(param_2[3] + 4) + *(int *)(*param_2 + 0xc);
    *(int *)param_1[1] = *(int *)(param_2[3] + 8) + *(int *)param_2[1];
    *(int *)(param_1[1] + 4) = *(int *)(param_2[3] + 0xc) + *(int *)(param_2[1] + 4);
    *(int *)(param_1[1] + 8) = *(int *)param_2[4] + *(int *)(param_2[1] + 8);
    *(int *)(param_1[1] + 0xc) = *(int *)(param_2[4] + 4) + *(int *)(param_2[1] + 0xc);
  }
  else {
    auVar11 = VectorAdd(*(undefined1 (*) [16])(param_2[2] + 8),*param_2,4);
    *(longlong *)*param_1 = auVar11._0_8_;
    *(longlong *)(*param_1 + 8) = auVar11._8_8_;
    auVar11 = VectorAdd(*pauVar1,param_2[1],4);
    *(longlong *)*pauVar7 = auVar11._0_8_;
    *(longlong *)(param_1[1] + 8) = auVar11._8_8_;
  }
  pauVar4 = (undefined1 (*) [16])(param_1[2] + 8);
  pauVar5 = (undefined1 (*) [16])(param_1[3] + 8);
  *(int *)param_1[2] = *(int *)(param_2[4] + 8) + *(int *)param_2[2];
  *(int *)(param_1[2] + 4) = *(int *)(param_2[4] + 0xc) + *(int *)(param_2[2] + 4);
  if (param_2 < pauVar5 && pauVar4 < pauVar1) {
    *(int *)(param_1[2] + 8) = *(int *)(param_2[2] + 8) - *(int *)*param_2;
    *(int *)(param_1[2] + 0xc) = *(int *)(param_2[2] + 0xc) - *(int *)(*param_2 + 4);
    *(int *)param_1[3] = *(int *)param_2[3] - *(int *)(*param_2 + 8);
    *(int *)(param_1[3] + 4) = *(int *)(param_2[3] + 4) - *(int *)(*param_2 + 0xc);
    *(int *)(param_1[3] + 8) = *(int *)(param_2[3] + 8) - *(int *)param_2[1];
    *(int *)(param_1[3] + 0xc) = *(int *)(param_2[3] + 0xc) - *(int *)(param_2[1] + 4);
    *(int *)param_1[4] = *(int *)param_2[4] - *(int *)(param_2[1] + 8);
    *(int *)(param_1[4] + 4) = *(int *)(param_2[4] + 4) - *(int *)(param_2[1] + 0xc);
  }
  else {
    auVar11 = VectorSub(*(undefined1 (*) [16])(param_2[2] + 8),*param_2,4);
    *(longlong *)*pauVar4 = auVar11._0_8_;
    *(longlong *)param_1[3] = auVar11._8_8_;
    auVar11 = VectorSub(*pauVar1,param_2[1],4);
    *(longlong *)*pauVar5 = auVar11._0_8_;
    *(longlong *)param_1[4] = auVar11._8_8_;
  }
  pauVar6 = param_1 + 5;
  pauVar1 = (undefined1 (*) [16])(param_1[7] + 8);
  *(int *)(param_1[4] + 8) = *(int *)(param_2[4] + 8) - *(int *)param_2[2];
  iVar2 = *(int *)(param_2[4] + 0xc) - *(int *)(param_2[2] + 4);
  *(int *)(param_1[4] + 0xc) = iVar2;
  FUN_000b1b84(pauVar6,param_1,param_3,iVar2,param_1,param_2);
  FUN_000b1b84(pauVar4,pauVar4,param_3 + 0x28);
  FUN_000b1b84(pauVar1,param_3 + 0x78,param_2[7] + 8);
  FUN_000b1b84(param_1,param_2 + 5,param_3 + 0x50);
  pauVar8 = param_1 + 6;
  pauVar9 = (undefined1 (*) [16])(param_1[8] + 8);
  auVar13 = VectorSub(*pauVar6,*pauVar4,4);
  uVar10 = VectorAdd(*(undefined8 *)param_1[2],*(undefined8 *)param_1[2],4);
  auVar11 = VectorAdd(*pauVar7,*pauVar7,4);
  auVar12 = VectorAdd(*param_1,*param_1,4);
  *(longlong *)*param_1 = auVar13._0_8_;
  *(longlong *)(*param_1 + 8) = auVar13._8_8_;
  auVar13 = VectorSub(*pauVar8,*pauVar5,4);
  *(longlong *)*pauVar7 = auVar13._0_8_;
  *(longlong *)(param_1[1] + 8) = auVar13._8_8_;
  iVar2 = *(int *)(param_1[4] + 0xc);
  iVar3 = *(int *)(param_1[7] + 4);
  *(int *)param_1[2] = *(int *)param_1[7] - *(int *)(param_1[4] + 8);
  *(int *)(param_1[2] + 4) = iVar3 - iVar2;
  auVar13 = VectorAdd(*pauVar6,*pauVar4,4);
  *(longlong *)*pauVar4 = auVar13._0_8_;
  *(longlong *)param_1[3] = auVar13._8_8_;
  auVar13 = VectorAdd(*pauVar8,*pauVar5,4);
  *(longlong *)*pauVar5 = auVar13._0_8_;
  *(longlong *)param_1[4] = auVar13._8_8_;
  iVar3 = *(int *)(param_1[4] + 0xc);
  iVar2 = *(int *)(param_1[7] + 4);
  *(int *)(param_1[4] + 8) = *(int *)(param_1[4] + 8) + *(int *)param_1[7];
  *(int *)(param_1[4] + 0xc) = iVar3 + iVar2;
  auVar13 = VectorAdd(*pauVar1,auVar12,4);
  *(longlong *)*pauVar6 = auVar13._0_8_;
  *(longlong *)(param_1[5] + 8) = auVar13._8_8_;
  auVar13 = VectorAdd(*pauVar9,auVar11,4);
  *(longlong *)*pauVar8 = auVar13._0_8_;
  *(longlong *)(param_1[6] + 8) = auVar13._8_8_;
  iVar2 = *(int *)(param_1[9] + 0xc);
  iStack_2c = (int)((ulonglong)uVar10 >> 0x20);
  *(int *)param_1[7] = *(int *)(param_1[9] + 8) + (int)uVar10;
  *(int *)(param_1[7] + 4) = iVar2 + iStack_2c;
  auVar12 = VectorSub(auVar12,*pauVar1,4);
  *(longlong *)*pauVar1 = auVar12._0_8_;
  *(longlong *)param_1[8] = auVar12._8_8_;
  auVar11 = VectorSub(auVar11,*pauVar9,4);
  *(longlong *)*pauVar9 = auVar11._0_8_;
  *(longlong *)param_1[9] = auVar11._8_8_;
  iVar2 = *(int *)(param_1[9] + 0xc);
  *(int *)(param_1[9] + 8) = (int)uVar10 - *(int *)(param_1[9] + 8);
  *(int *)(param_1[9] + 0xc) = iStack_2c - iVar2;
  return;
}
