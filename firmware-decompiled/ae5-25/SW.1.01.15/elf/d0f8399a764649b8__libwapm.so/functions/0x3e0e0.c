// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、std::swap<webrtc::SortKey<long_long>>、FUN_0003b64c、FUN_0003b71a，操作全局量 LAB_0003e0f2、LAB_0003e1ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e0e0
// 地址：0x3e0e0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003e0e0(SortKey *param_1,SortKey *param_2,int param_3,undefined4 param_4)

{
  SortKey *pSVar1;
  uint uVar2;
  uint uVar3;
  SortKey *pSVar4;
  undefined4 uVar5;
  uint uVar6;
  SortKey *pSVar7;
  int iVar8;
  SortKey *pSVar9;
  int iVar10;
  int iVar11;

LAB_0003e0f2:
  iVar11 = (int)param_2 - (int)param_1;
  if (0x100 < iVar11) {
    if (param_3 != 0) {
      uVar6 = *(uint *)(param_1 + 0x10);
      iVar8 = *(int *)(param_1 + 0x14);
      uVar3 = *(uint *)(param_2 + -0x10);
      iVar10 = *(int *)(param_2 + -0xc);
      param_3 = param_3 + -1;
      pSVar4 = param_1 + (iVar11 >> 5) * 0x10;
      uVar2 = *(uint *)pSVar4;
      iVar11 = *(int *)(pSVar4 + 4);
      if ((int)((iVar8 - iVar11) - (uint)(uVar6 < uVar2)) < 0 ==
          (SBORROW4(iVar8,iVar11) != SBORROW4(iVar8 - iVar11,(uint)(uVar6 < uVar2)))) {
        if ((int)((iVar8 - iVar10) - (uint)(uVar6 < uVar3)) < 0 !=
            (SBORROW4(iVar8,iVar10) != SBORROW4(iVar8 - iVar10,(uint)(uVar6 < uVar3))))
        goto LAB_0003e1ce;
        if ((int)((iVar11 - iVar10) - (uint)(uVar2 < uVar3)) < 0 !=
            (SBORROW4(iVar11,iVar10) != SBORROW4(iVar11 - iVar10,(uint)(uVar2 < uVar3))))
        goto LAB_0003e1c2;
      }
      else if ((int)((iVar11 - iVar10) - (uint)(uVar2 < uVar3)) < 0 ==
               (SBORROW4(iVar11,iVar10) != SBORROW4(iVar11 - iVar10,(uint)(uVar2 < uVar3)))) {
        if ((int)((iVar8 - iVar10) - (uint)(uVar6 < uVar3)) < 0 !=
            (SBORROW4(iVar8,iVar10) != SBORROW4(iVar8 - iVar10,(uint)(uVar6 < uVar3)))) {
LAB_0003e1c2:
          pSVar4 = param_2 + -0x10;
          goto LAB_0003e178;
        }
LAB_0003e1ce:
        pSVar4 = param_1 + 0x10;
        goto LAB_0003e178;
      }
LAB_0003e178:
      pSVar9 = param_1 + 0x20;
      std::swap<webrtc::SortKey<long_long>>(param_1,pSVar4);
      pSVar4 = param_2;
      do {
        uVar2 = *(uint *)param_1;
        iVar11 = *(int *)(param_1 + 4);
        pSVar7 = pSVar9 + -0x10;
        iVar10 = *(int *)(pSVar9 + -0xc);
        if ((int)((iVar10 - iVar11) - (uint)(*(uint *)(pSVar9 + -0x10) < uVar2)) < 0 ==
            (SBORROW4(iVar10,iVar11) !=
            SBORROW4(iVar10 - iVar11,(uint)(*(uint *)(pSVar9 + -0x10) < uVar2)))) {
          do {
            pSVar1 = pSVar4 + -0x10;
            iVar10 = *(int *)(pSVar4 + -0xc);
            pSVar4 = pSVar4 + -0x10;
          } while ((int)((iVar11 - iVar10) - (uint)(uVar2 < *(uint *)pSVar1)) < 0 !=
                   (SBORROW4(iVar11,iVar10) !=
                   SBORROW4(iVar11 - iVar10,(uint)(uVar2 < *(uint *)pSVar1))));
          if (pSVar4 <= pSVar7) goto code_r0x0003e1aa;
          std::swap<webrtc::SortKey<long_long>>(pSVar7,pSVar4);
        }
        pSVar9 = pSVar9 + 0x10;
      } while( true );
    }
    iVar10 = (iVar11 >> 4) + -2 >> 1;
    while( true ) {
      pSVar4 = param_1 + iVar10 * 0x10;
      uVar5 = *(undefined4 *)(pSVar4 + 0xc);
      FUN_0003b64c(param_1,iVar10,iVar11 >> 4,uVar5,*(undefined4 *)pSVar4,
                   *(undefined4 *)(pSVar4 + 4),*(undefined4 *)(pSVar4 + 8),uVar5,
                   *(undefined4 *)pSVar4,*(undefined4 *)(pSVar4 + 4),*(undefined4 *)(pSVar4 + 8),
                   uVar5);
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
    }
    do {
      param_2 = param_2 + -0x10;
      FUN_0003b71a(param_1,param_2,param_2);
    } while (0x10 < (int)param_2 - (int)param_1);
  }
  return;
code_r0x0003e1aa:
  FUN_0003e0e0(pSVar7,param_2,param_3,param_4);
  param_2 = pSVar7;
  goto LAB_0003e0f2;
}
