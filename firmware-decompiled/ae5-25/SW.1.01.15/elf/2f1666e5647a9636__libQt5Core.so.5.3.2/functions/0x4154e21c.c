// 功能：实现 qHBLoadFace：查询、读取或获取所需数据；调用 FUN_4154a4d8、FUN_4153f962、FUN_41541c62、FUN_4154a2cc、FUN_41546d2c，操作全局量 DAT_41662b38、LAB_4154b8c6，根据条件分支处理，包含循环遍历。
// 名称：qHBLoadFace
// 地址：0x4154e21c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHBLoadFace(HB_FaceRec_*) */

HB_FaceRec_ * qHBLoadFace(HB_FaceRec_ *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  HB_FaceRec_ HVar4;
  undefined4 uVar5;
  undefined4 extraout_r3;
  HB_FaceRec_ *pHVar6;
  undefined4 *puVar7;
  int iVar8;
  HB_FaceRec_ *pHVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 auStack_22 [2];

  iVar8 = *(int *)(param_1 + 0x4c);
  pHVar6 = param_1;
  if (iVar8 != 0) {
    uVar10 = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    pHVar9 = param_1;
    iVar1 = FUN_4154a4d8(iVar8,uVar10,0x47444546,0,param_1);
    if ((iVar1 == 0) || (iVar2 = FUN_4153f962(iVar1,param_1 + 4), uVar5 = extraout_r3, iVar2 != 0))
    {
      uVar5 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
    iVar2 = FUN_4154a4d8(iVar8,uVar10,0x47535542,uVar5,pHVar9);
    if ((iVar2 == 0) ||
       (iVar3 = FUN_41541c62(iVar2,param_1 + 8,*(undefined4 *)(param_1 + 4),iVar1), iVar3 != 0)) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    FUN_4154a2cc(iVar2);
    iVar8 = FUN_4154a4d8(iVar8,uVar10,0x47504f53);
    if ((iVar8 == 0) ||
       (iVar2 = FUN_41546d2c(iVar8,param_1 + 0xc,*(undefined4 *)(param_1 + 4),iVar1), iVar2 != 0)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    FUN_4154a2cc(iVar8);
    FUN_4154a2cc(iVar1);
    iVar8 = 0;
    puVar7 = &DAT_41662b38;
    pHVar9 = param_1 + 0x10;
    do {
      iVar1 = *(int *)(param_1 + 8);
      if ((iVar1 != 0) || (HVar4 = (HB_FaceRec_)0x0, *(int *)(param_1 + 0xc) != 0)) {
        uVar11 = puVar7[1];
        if ((uVar11 & 1) == 0) {
LAB_4154b8c6:
          if ((uVar11 & 2) == 0) {
LAB_4154b8e0:
            HVar4 = (HB_FaceRec_)0x1;
            goto LAB_4154b870;
          }
          if (*(int *)(param_1 + 0xc) != 0) {
            iVar1 = FUN_41546eca(*(int *)(param_1 + 0xc),iVar8,auStack_22);
            if ((iVar1 == 0) ||
               (iVar1 = FUN_41546eca(*(undefined4 *)(param_1 + 0xc),0x44464c54,auStack_22),
               iVar1 == 0)) goto LAB_4154b8e0;
          }
        }
        else if (iVar1 != 0) {
          iVar1 = FUN_41541e04(iVar1,*puVar7,auStack_22);
          if ((iVar1 == 0) ||
             (iVar1 = FUN_41541e04(*(undefined4 *)(param_1 + 8),0x44464c54,auStack_22), iVar1 == 0))
          goto LAB_4154b8c6;
        }
        HVar4 = (HB_FaceRec_)0x0;
      }
LAB_4154b870:
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 2;
      *pHVar9 = HVar4;
      pHVar9 = pHVar9 + 1;
    } while (iVar8 != 0x1c);
    iVar8 = FUN_4153f628(param_1 + 0x2c);
    if (iVar8 != 0) {
      pHVar6 = (HB_FaceRec_ *)0x0;
      FUN_4154b788(param_1);
    }
  }
  return pHVar6;
}
