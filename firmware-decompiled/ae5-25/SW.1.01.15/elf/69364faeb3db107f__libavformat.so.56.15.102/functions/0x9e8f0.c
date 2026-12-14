// 功能：内部函数：中止执行流程或报告断言失败；调用 avio_size、CARRY4、SBORROW4、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0009eafc，根据条件分支处理。
// 名称：FUN_0009e8f0
// 地址：0x9e8f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e8f0(int param_1,int param_2,longlong *param_3,longlong *param_4,code *param_5)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 local_48;
  undefined8 local_40;

  uVar12 = 0x400;
  lVar15 = avio_size(*(undefined4 *)(param_1 + 0x10));
  iVar5 = (int)((ulonglong)lVar15 >> 0x20);
  local_48 = lVar15 + -1;
  iVar13 = 0;
  do {
    iVar10 = (int)((ulonglong)local_48 >> 0x20);
    uVar4 = (uint)local_48;
    local_48 = local_48 - CONCAT44(iVar13,uVar12);
    if (local_48 < 0) {
      local_48 = 0;
    }
    lVar16 = (*param_5)(param_1,param_2,&local_48,param_5,uVar4);
    iVar11 = (int)((ulonglong)lVar16 >> 0x20);
    uVar9 = (uint)lVar16;
    if (param_2 < 0) {
LAB_0009eafc:
      iVar11 = iVar13 * 2 + (uint)CARRY4(uVar12,uVar12);
      if (lVar16 != -0x8000000000000000) {
LAB_0009e9d2:
        break;
      }
      if ((int)((iVar13 - iVar10) - (uint)(uVar12 < uVar4)) < 0 ==
          (SBORROW4(iVar13,iVar10) != SBORROW4(iVar13 - iVar10,(uint)(uVar12 < uVar4)))) {
        return 0xffffffff;
      }
    }
    else {
      iVar8 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
      iVar7 = *(int *)(iVar8 + 0x1f8);
      if (iVar7 == 0) goto LAB_0009eafc;
      uVar3 = *(uint *)(iVar8 + 0x1f0);
      iVar6 = *(int *)(iVar8 + 500);
      if (iVar6 == -0x80000000 && uVar3 == 0) goto LAB_0009eafc;
      if (lVar16 != -0x8000000000000000) {
        if (iVar7 == 1 &&
            (int)((iVar11 - iVar6) - (uint)(uVar9 < uVar3)) < 0 !=
            (SBORROW4(iVar11,iVar6) != SBORROW4(iVar11 - iVar6,(uint)(uVar9 < uVar3)))) {
          uVar9 = *(uint *)(iVar8 + 200);
          lVar16 = lVar16 + CONCAT44(0 << (uVar9 & 0xff) | 1 << (uVar9 - 0x20 & 0xff) |
                                     1U >> (0x20 - uVar9 & 0xff),1 << (uVar9 & 0xff));
          goto LAB_0009eafc;
        }
        if (iVar7 == -1 &&
            (int)((iVar11 - iVar6) - (uint)(uVar9 < uVar3)) < 0 ==
            (SBORROW4(iVar11,iVar6) != SBORROW4(iVar11 - iVar6,(uint)(uVar9 < uVar3)))) {
          uVar9 = *(uint *)(iVar8 + 200);
          lVar16 = lVar16 - CONCAT44(0 << (uVar9 & 0xff) | 1 << (uVar9 - 0x20 & 0xff) |
                                     1U >> (0x20 - uVar9 & 0xff),1 << (uVar9 & 0xff));
          goto LAB_0009eafc;
        }
        goto LAB_0009e9d2;
      }
      iVar11 = iVar13 * 2 + (uint)CARRY4(uVar12,uVar12);
      if ((int)((iVar13 - iVar10) - (uint)(uVar12 < uVar4)) < 0 ==
          (SBORROW4(iVar13,iVar10) != SBORROW4(iVar13 - iVar10,(uint)(uVar12 < uVar4)))) {
        return 0xffffffff;
      }
    }
    uVar12 = uVar12 * 2;
    iVar13 = iVar11;
  } while( true );
  while( true ) {
    if ((int)((local_48._4_4_ - local_40._4_4_) - (uint)((uint)local_48 < (uint)local_40)) < 0 ==
        (SBORROW4(local_48._4_4_,local_40._4_4_) !=
        SBORROW4(local_48._4_4_ - local_40._4_4_,(uint)((uint)local_48 < (uint)local_40)))) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","tmp_pos > pos_max","libavformat/utils.c",0x746);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    bVar14 = (uint)local_40 < (uint)lVar15;
    local_48 = local_40;
    lVar16 = lVar17;
    if ((int)((local_40._4_4_ - iVar5) - (uint)bVar14) < 0 ==
        (SBORROW4(local_40._4_4_,iVar5) != SBORROW4(local_40._4_4_ - iVar5,(uint)bVar14))) break;
    local_40 = local_48 + 1;
    lVar17 = (*param_5)(param_1,param_2,&local_40,param_5,0x7fffffffffffffff);
    iVar13 = (int)((ulonglong)lVar17 >> 0x20);
    uVar12 = (uint)lVar17;
    if (param_2 < 0) {
joined_r0x0009eb78:
      if (lVar17 == -0x8000000000000000) break;
    }
    else {
      iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
      iVar11 = *(int *)(iVar10 + 0x1f8);
      if (iVar11 == 0) goto joined_r0x0009eb78;
      uVar4 = *(uint *)(iVar10 + 0x1f0);
      iVar7 = *(int *)(iVar10 + 500);
      if (iVar7 == -0x80000000 && uVar4 == 0) goto joined_r0x0009eb78;
      if (lVar17 == -0x8000000000000000) break;
      if (iVar11 == 1 &&
          (int)((iVar13 - iVar7) - (uint)(uVar12 < uVar4)) < 0 !=
          (SBORROW4(iVar13,iVar7) != SBORROW4(iVar13 - iVar7,(uint)(uVar12 < uVar4)))) {
        uVar12 = *(uint *)(iVar10 + 200);
        lVar17 = lVar17 + CONCAT44(0 << (uVar12 & 0xff) | 1 << (uVar12 - 0x20 & 0xff) |
                                   1U >> (0x20 - uVar12 & 0xff),1 << (uVar12 & 0xff));
        goto joined_r0x0009eb78;
      }
      if (iVar11 == -1 &&
          (int)((iVar13 - iVar7) - (uint)(uVar12 < uVar4)) < 0 ==
          (SBORROW4(iVar13,iVar7) != SBORROW4(iVar13 - iVar7,(uint)(uVar12 < uVar4)))) {
        uVar9 = *(uint *)(iVar10 + 200);
        uVar4 = 1 << (uVar9 & 0xff);
        lVar1 = CONCAT44(0 << (uVar9 & 0xff) | 1 << (uVar9 - 0x20 & 0xff) |
                         1U >> (0x20 - uVar9 & 0xff),uVar4);
        lVar2 = lVar17 - lVar1;
        lVar17 = lVar17 - lVar1;
        if ((int)((ulonglong)lVar2 >> 0x20) == -0x80000000 && uVar12 == uVar4) break;
      }
    }
  }
  if (param_3 != (longlong *)0x0) {
    *param_3 = lVar16;
  }
  if (param_4 != (longlong *)0x0) {
    *param_4 = local_48;
  }
  return 0;
}
