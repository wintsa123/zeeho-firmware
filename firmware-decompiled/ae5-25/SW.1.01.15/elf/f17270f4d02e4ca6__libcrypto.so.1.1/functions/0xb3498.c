// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorAdd、VectorSub、FUN_000b1b84，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b3498
// 地址：0xb3498
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000b3498(undefined1 (*param_1) [16],undefined1 (*param_2) [16],int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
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

  pauVar3 = (undefined1 (*) [16])(param_2[3] + 8);
  pauVar8 = param_1 + 1;
  if (param_1 < pauVar3 && param_2 < pauVar8) {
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
    auVar11 = VectorAdd(*pauVar3,param_2[1],4);
    *(longlong *)*pauVar8 = auVar11._0_8_;
    *(longlong *)(param_1[1] + 8) = auVar11._8_8_;
  }
  pauVar4 = (undefined1 (*) [16])(param_1[2] + 8);
  pauVar5 = (undefined1 (*) [16])(param_1[3] + 8);
  *(int *)param_1[2] = *(int *)(param_2[4] + 8) + *(int *)param_2[2];
  *(int *)(param_1[2] + 4) = *(int *)(param_2[4] + 0xc) + *(int *)(param_2[2] + 4);
  if (param_2 < pauVar5 && pauVar4 < pauVar3) {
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
    auVar11 = VectorSub(*pauVar3,param_2[1],4);
    *(longlong *)*pauVar5 = auVar11._0_8_;
    *(longlong *)param_1[4] = auVar11._8_8_;
  }
  pauVar7 = param_1 + 5;
  pauVar6 = (undefined1 (*) [16])(param_1[7] + 8);
  *(int *)(param_1[4] + 8) = *(int *)(param_2[4] + 8) - *(int *)param_2[2];
  *(int *)(param_1[4] + 0xc) = *(int *)(param_2[4] + 0xc) - *(int *)(param_2[2] + 4);
  FUN_000b1b84(pauVar7,param_1,param_3);
  FUN_000b1b84(pauVar4,pauVar4,param_3 + 0x28);
  FUN_000b1b84(pauVar6,param_3 + 0x50,param_2[7] + 8);
  pauVar9 = param_1 + 6;
  pauVar3 = (undefined1 (*) [16])(param_1[8] + 8);
  auVar13 = VectorSub(*pauVar7,*pauVar4,4);
  auVar12 = VectorAdd(param_2[5],param_2[5],4);
  auVar11 = VectorAdd(param_2[6],param_2[6],4);
  uVar10 = VectorAdd(*(undefined8 *)param_2[7],*(undefined8 *)param_2[7],4);
  *(longlong *)*param_1 = auVar13._0_8_;
  *(longlong *)(*param_1 + 8) = auVar13._8_8_;
  auVar13 = VectorSub(*pauVar9,*pauVar5,4);
  *(longlong *)*pauVar8 = auVar13._0_8_;
  *(longlong *)(param_1[1] + 8) = auVar13._8_8_;
  iVar1 = *(int *)(param_1[4] + 0xc);
  *(int *)param_1[2] = *(int *)param_1[7] - *(int *)(param_1[4] + 8);
  *(int *)(param_1[2] + 4) = *(int *)(param_1[7] + 4) - iVar1;
  auVar13 = VectorAdd(*pauVar7,*pauVar4,4);
  *(longlong *)*pauVar4 = auVar13._0_8_;
  *(longlong *)param_1[3] = auVar13._8_8_;
  auVar13 = VectorAdd(*pauVar9,*pauVar5,4);
  *(longlong *)*pauVar5 = auVar13._0_8_;
  *(longlong *)param_1[4] = auVar13._8_8_;
  iVar2 = *(int *)(param_1[4] + 0xc);
  iVar1 = *(int *)(param_1[7] + 4);
  *(int *)(param_1[4] + 8) = *(int *)(param_1[4] + 8) + *(int *)param_1[7];
  *(int *)(param_1[4] + 0xc) = iVar2 + iVar1;
  auVar13 = VectorAdd(*pauVar6,auVar12,4);
  *(longlong *)*pauVar7 = auVar13._0_8_;
  *(longlong *)(param_1[5] + 8) = auVar13._8_8_;
  auVar13 = VectorAdd(*pauVar3,auVar11,4);
  *(longlong *)*pauVar9 = auVar13._0_8_;
  *(longlong *)(param_1[6] + 8) = auVar13._8_8_;
  iVar1 = *(int *)(param_1[9] + 0xc);
  iStack_2c = (int)((ulonglong)uVar10 >> 0x20);
  *(int *)param_1[7] = *(int *)(param_1[9] + 8) + (int)uVar10;
  *(int *)(param_1[7] + 4) = iVar1 + iStack_2c;
  auVar12 = VectorSub(auVar12,*pauVar6,4);
  *(longlong *)*pauVar6 = auVar12._0_8_;
  *(longlong *)param_1[8] = auVar12._8_8_;
  auVar11 = VectorSub(auVar11,*pauVar3,4);
  *(longlong *)*pauVar3 = auVar11._0_8_;
  *(longlong *)param_1[9] = auVar11._8_8_;
  iVar1 = *(int *)(param_1[9] + 0xc);
  *(int *)(param_1[9] + 8) = (int)uVar10 - *(int *)(param_1[9] + 8);
  *(int *)(param_1[9] + 0xc) = iStack_2c - iVar1;
  return;
}
