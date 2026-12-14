// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 undefined1、FloatVectorMult、FloatVectorMultiplySubtract、FloatVectorMultiplyAccumulate、VectorZip，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00064488
// 地址：0x64488
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00064488(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 local_23c;
  undefined8 auStack_234 [31];
  undefined1 auStack_13c [256];
  int local_3c;

  local_3c = __stack_chk_guard;
  if (0 < param_1) {
    iVar2 = param_2 + param_1;
    iVar7 = param_2 * 0x41;
    pauVar6 = (undefined1 (*) [16])(param_5 + 0x100);
    do {
      iVar5 = 0;
      iVar8 = iVar7;
      if (param_1 <= param_2) {
        iVar8 = iVar7 + param_1 * -0x41;
      }
      iVar8 = param_3 + iVar8 * 4;
      pauVar3 = (undefined1 (*) [16])&local_23c;
      do {
        pauVar1 = (undefined1 (*) [16])(param_4 + iVar5);
        pauVar4 = (undefined1 (*) [16])(iVar8 + iVar5);
        iVar5 = iVar5 + 0x10;
        auVar10 = *pauVar4;
        FloatVectorMult(auVar10,*(undefined1 (*) [16])(pauVar1[0x10] + 4),2,0x20);
        FloatVectorMult(auVar10,*pauVar1,2,0x20);
        auVar10 = pauVar4[0x208];
        auVar11 = FloatVectorMultiplySubtract(auVar10,*pauVar1,2,0x10);
        FloatVectorMultiplyAccumulate(auVar10,*(undefined1 (*) [16])(pauVar1[0x10] + 4),2,0x10);
        auVar10 = VectorZip(auVar11,4);
        *(longlong *)*pauVar3 = auVar10._0_8_;
        *(longlong *)(*pauVar3 + 8) = auVar10._8_8_;
        *(longlong *)pauVar3[1] = auVar11._0_8_;
        *(longlong *)(pauVar3[1] + 8) = auVar11._8_8_;
        pauVar3 = pauVar3 + 2;
      } while (iVar5 != 0x100);
      local_23c._4_4_ =
           *(float *)(iVar8 + 0x100) * *(float *)(param_4 + 0x100) -
           -(*(float *)(iVar8 + 0x2180) * *(float *)(param_4 + 0x204));
      FUN_00058974((undefined1 (*) [16])&local_23c);
      memset((undefined1 (*) [16])auStack_13c,0,0x100);
      pauVar3 = (undefined1 (*) [16])&local_23c;
      do {
        auVar10._8_8_ = 0x3c8000003c800000;
        auVar10._0_8_ = 0x3c8000003c800000;
        auVar10 = FloatVectorMult(*pauVar3,auVar10,2,0x20);
        *(longlong *)*pauVar3 = auVar10._0_8_;
        *(longlong *)(*pauVar3 + 8) = auVar10._8_8_;
        pauVar3 = pauVar3 + 1;
      } while (pauVar3 != (undefined1 (*) [16])auStack_13c);
      FUN_00058900((undefined1 (*) [16])&local_23c);
      uVar9 = *(undefined4 *)pauVar6[0x1f8];
      *(float *)*pauVar6 = *(float *)*pauVar6 + local_23c._4_4_;
      pauVar3 = pauVar6 + -0x10;
      pauVar1 = (undefined1 (*) [16])&local_23c;
      do {
        pauVar4 = pauVar1 + 1;
        pauVar1 = pauVar1 + 2;
        auVar10 = VectorUnzip(*pauVar4,4);
        auVar11 = FloatVectorAdd(*pauVar3,auVar10,2);
        auVar10 = FloatVectorAdd(pauVar3[0x208],*pauVar4,2);
        *(longlong *)*pauVar3 = auVar11._0_8_;
        *(longlong *)(*pauVar3 + 8) = auVar11._8_8_;
        pauVar4 = pauVar3 + 1;
        *(longlong *)pauVar3[0x208] = auVar10._0_8_;
        *(longlong *)(pauVar3[0x208] + 8) = auVar10._8_8_;
        pauVar3 = pauVar4;
      } while (pauVar4 != pauVar6);
      iVar7 = iVar7 + 0x41;
      *(undefined4 *)pauVar6[0x1f8] = uVar9;
      param_2 = param_2 + 1;
      pauVar6 = (undefined1 (*) [16])(pauVar6[0x10] + 4);
    } while (iVar7 != iVar2 * 0x41);
  }
  if (local_3c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
