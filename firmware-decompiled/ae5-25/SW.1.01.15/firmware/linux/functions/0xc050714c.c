// 功能：结束 ablkcipher walk 当前段：回写处理后数据、推进偏移与剩余长度，释放临时缓冲并按需重新调度下一段。
// 名称：ablkcipher_walk_done
// 地址：0xc050714c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ablkcipher_walk_done(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar8 = *(int *)(param_1 + 0x10);
  if (param_3 < 0) goto LAB_c05071fc;
  uVar6 = *(int *)(param_2 + 0x18) - param_3;
  iVar7 = (param_3 - *(int *)(param_2 + 0x18)) + *(int *)(param_2 + 0x24);
  *(int *)(param_2 + 0x24) = iVar7;
  if (*(int *)(param_2 + 0x38) << 0x1f < 0) {
    if (param_3 != 0) {
      param_3 = -0x16;
      warn_slowpath_null("crypto/ablkcipher.c",0x74);
      goto LAB_c05071fc;
    }
    uVar5 = *(uint *)(param_2 + 0x20);
    iVar2 = *(int *)(*(int *)(param_2 + 0x1c) + 4);
    iVar9 = *(int *)(*(int *)(param_2 + 0x1c) + 8);
    uVar3 = (~uVar5 & 0xfff) + 1;
    *(uint *)(param_2 + 0x20) = uVar6 + uVar5;
    uVar5 = (iVar2 + iVar9) - uVar5;
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
    uVar3 = uVar6;
    if (uVar5 <= uVar6) {
      uVar3 = uVar5;
    }
    if (uVar6 <= uVar5) goto LAB_c050717c;
    do {
      uVar6 = uVar6 - uVar3;
      iVar2 = sg_next();
      *(int *)(param_2 + 0x1c) = iVar2;
      uVar3 = *(uint *)(iVar2 + 4);
      *(uint *)(param_2 + 0x20) = uVar3;
      iVar9 = *(int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 8);
      uVar5 = (~uVar3 & 0xfff) + 1;
      *(uint *)(param_2 + 0x20) = uVar6 + uVar3;
      uVar3 = (iVar9 + iVar2) - uVar3;
      if (uVar5 <= uVar3) {
        uVar3 = uVar5;
      }
    } while (uVar3 < uVar6);
    if (iVar7 != 0) goto LAB_c05071c4;
LAB_c050717e:
    puVar4 = *(uint **)(param_2 + 0x1c);
    uVar6 = *(uint *)(param_2 + 0x20);
  }
  else {
    *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar6;
    *(uint *)(param_2 + 0x20) = uVar6 + *(int *)(param_2 + 0x20);
LAB_c050717c:
    if (iVar7 == 0) goto LAB_c050717e;
LAB_c05071c4:
    if ((uint)(*(int *)(*(int *)(param_2 + 0x10) + 4) + *(int *)(*(int *)(param_2 + 0x10) + 8)) <=
        *(uint *)(param_2 + 0x14)) {
      iVar2 = sg_next();
      *(int *)(param_2 + 0x10) = iVar2;
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar2 + 4);
    }
    puVar4 = *(uint **)(param_2 + 0x1c);
    uVar6 = *(uint *)(param_2 + 0x20);
    if ((uVar6 < puVar4[1] + puVar4[2]) && ((uVar6 & 0xfff) != 0)) goto LAB_c05071b2;
  }
  piVar1 = (int *)((*puVar4 & 0xfffffffc) + (uVar6 - 1 >> 0xc) * 0x20);
  if (piVar1[5] << 0x1f < 0) {
    piVar1 = (int *)(piVar1[5] + -1);
  }
  if (-1 < *piVar1 << 0x18) {
    flush_dcache_page();
  }
  param_3 = 0;
  if (iVar7 == 0) {
LAB_c05071fc:
    *(undefined4 *)(param_2 + 0x18) = 0;
    if (*(void **)(param_2 + 0x34) != *(void **)(param_1 + 0x1c)) {
      mmiocpy(*(void **)(param_1 + 0x1c),*(void **)(param_2 + 0x34),*(size_t *)(iVar8 + 0x14));
    }
    kfree(*(undefined4 *)(param_2 + 0x30));
    return param_3;
  }
  if ((uint)(*(int *)(*(int *)(param_2 + 0x1c) + 4) + *(int *)(*(int *)(param_2 + 0x1c) + 8)) <=
      *(uint *)(param_2 + 0x20)) {
    iVar8 = sg_next();
    *(int *)(param_2 + 0x1c) = iVar8;
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar8 + 4);
  }
LAB_c05071b2:
  if (*(int *)(param_1 + 0x14) << 0x16 < 0) {
    _cond_resched();
  }
  iVar8 = ablkcipher_walk_next(param_1,param_2);
  return iVar8;
}
