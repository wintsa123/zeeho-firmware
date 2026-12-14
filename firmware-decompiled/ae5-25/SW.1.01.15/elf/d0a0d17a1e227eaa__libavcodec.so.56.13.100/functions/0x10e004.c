// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0010e0ee、LAB_0010e13e，根据条件分支处理，读写参数对象字段，使用常量 0x2cc、0x10ac、0x10f8。
// 名称：FUN_0010e004
// 地址：0x10e004
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0010e004(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_38;

  iVar5 = *(int *)(param_1 + 0x2cc);
  iVar2 = *(int *)(param_1 + 0x10ac);
  iVar4 = *(int *)(param_1 + 0x10f8);
  iVar6 = *(int *)(param_1 + 0x66c);
  iVar9 = iVar5 * *(int *)(param_1 + 0x10b0) + iVar2;
  iVar7 = *(int *)(param_1 + 0x10f4);
  iVar8 = *(int *)(param_1 + 0x2e0);
  iVar11 = *(int *)(param_1 + 0x2e4);
  iVar10 = *(int *)(param_1 + 0x10f0);
  if ((*(uint *)(iVar6 + iVar9 * 4) & 0x800) == 0) {
    iVar2 = *(int *)(param_1 + 0x788);
    (**(code **)(param_1 + 0xd10))(iVar10 + iVar8 * 8,iVar8,iVar2);
    (**(code **)(param_1 + 0xd10))(iVar8 * 8 + 8 + iVar10,iVar8,iVar2);
    if (*(int *)(param_1 + 0x10b0) == 0) {
joined_r0x0010e21c:
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x10ac);
        goto LAB_0010e0ee;
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 0x2cc);
      iVar6 = *(int *)(param_1 + 0x66c);
      iVar3 = iVar9 - iVar5;
      if (*(int *)(iVar6 + iVar3 * 4) << 0x14 < 0) {
        if (iVar2 == 0) goto LAB_0010e13e;
        local_38 = 0;
        iVar3 = iVar2;
      }
      else {
LAB_0010e168:
        local_38 = (int)*(char *)(*(int *)(param_1 + 0x654) + iVar3);
        if (iVar2 == 0) {
          iVar3 = local_38;
          if (local_38 == 0) goto LAB_0010e13e;
        }
        else {
          iVar3 = iVar2;
        }
      }
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x748) + iVar3);
      (**(code **)(param_1 + 0xd10))(iVar10,iVar8,iVar3);
      (**(code **)(param_1 + 0xd10))(iVar10 + 8,iVar8,iVar3);
      (**(code **)(param_1 + 0xd10))(iVar7,iVar11,uVar1);
      (**(code **)(param_1 + 0xd10))(iVar4,iVar11,uVar1);
      if (local_38 == 0) {
        if (*(int *)(param_1 + 0x10ac) != 0) {
          iVar5 = *(int *)(param_1 + 0x2cc);
          iVar6 = *(int *)(param_1 + 0x66c);
          goto LAB_0010e148;
        }
      }
      else {
        iVar5 = iVar8 * 8;
        (**(code **)(param_1 + 0xd0c))(iVar8 * -8 + 8 + iVar10,iVar8);
        if (*(int *)(param_1 + 0x10ac) != 0) goto LAB_0010e1da;
      }
      if (iVar2 == 0) {
        return;
      }
    }
LAB_0010e092:
    (**(code **)(param_1 + 0xd0c))(iVar10 + 8,iVar8,iVar2);
    if (*(int *)(param_1 + 0x10b0) + 1 == *(int *)(param_1 + 0x2c8)) {
      (**(code **)(param_1 + 0xd0c))(iVar10 + iVar8 * 8 + 8,iVar8,iVar2);
    }
    iVar5 = *(int *)(param_1 + 0x10ac);
  }
  else {
    if (*(int *)(param_1 + 0x10b0) == 0) {
LAB_0010e0ee:
      if (iVar2 == 0) {
        return;
      }
      iVar6 = *(int *)(param_1 + 0x66c);
    }
    else {
      iVar3 = iVar9 - iVar5;
      iVar2 = 0;
      if ((*(uint *)(iVar6 + iVar3 * 4) & 0x800) == 0) goto LAB_0010e168;
      iVar2 = 0;
LAB_0010e13e:
      if (*(int *)(param_1 + 0x10ac) == 0) {
        return;
      }
LAB_0010e148:
      iVar5 = (iVar9 + -1) - iVar5;
      if ((-1 < *(int *)(iVar6 + iVar5 * 4) << 0x14) &&
         (local_38 = (int)*(char *)(*(int *)(param_1 + 0x654) + iVar5), local_38 != 0)) {
        iVar5 = iVar8 << 3;
LAB_0010e1da:
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x748) + local_38);
        (**(code **)(param_1 + 0xd0c))(iVar10 - iVar5,iVar8);
        (**(code **)(param_1 + 0xd0c))(iVar7 + iVar11 * -8,iVar11,uVar1);
        (**(code **)(param_1 + 0xd0c))(iVar4 + iVar11 * -8,iVar11,uVar1);
        goto joined_r0x0010e21c;
      }
      if (iVar2 != 0) goto LAB_0010e092;
    }
    if (*(int *)(iVar6 + iVar9 * 4 + -4) << 0x14 < 0) {
      return;
    }
    iVar2 = (int)*(char *)(iVar9 + *(int *)(param_1 + 0x654) + -1);
    iVar5 = iVar2;
  }
  if ((iVar5 == 0) ||
     ((**(code **)(param_1 + 0xd0c))(iVar10,iVar8,iVar2),
     *(int *)(param_1 + 0x10b0) + 1 != *(int *)(param_1 + 0x2c8))) {
    return;
  }
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x748) + iVar2);
  (**(code **)(param_1 + 0xd0c))(iVar10 + iVar8 * 8,iVar8,iVar2);
  (**(code **)(param_1 + 0xd0c))(iVar7,iVar11,uVar1);
                    /* WARNING: Could not recover jumptable at 0x0010e260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xd0c))(iVar4,iVar11,uVar1);
  return;
}
