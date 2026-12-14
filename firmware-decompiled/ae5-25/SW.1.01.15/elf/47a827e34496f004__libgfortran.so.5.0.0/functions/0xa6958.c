// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_000a615c、FUN_000a5ee8、FUN_000a63f0、FUN_000a6300，使用字符串 "ranges offset out of range"，并访问全局量 LAB_000a698c，按多分支选择处理路径。
// 名称：FUN_000a6958
// 地址：0xa6958
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_000a6958(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,int param_7,int param_8,undefined4 param_9,code *param_10,
            undefined4 param_11,int param_12,undefined4 param_13,undefined4 *param_14)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_a0;
  undefined8 local_98;
  uint local_90;
  uint local_8c;
  uint local_80;
  uint uStack_7c;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 local_48;
  int local_40;
  code *local_3c;
  undefined4 local_38;
  int local_34;

  uVar9 = VectorShiftRight(CONCAT44(param_7,param_7),0x20);
LAB_000a698c:
  if (*(int *)(param_3 + 0xc) == 0) {
    return 1;
  }
  lVar10 = FUN_000a615c(param_3);
  if (lVar10 == 0) {
    return 1;
  }
  iVar4 = FUN_000a5ee8(*(undefined4 *)(param_12 + 0x34),*(undefined4 *)(param_12 + 0x38),(int)lVar10
                       ,(int)((ulonglong)lVar10 >> 0x20),param_10,param_11);
  if (iVar4 == 0) {
    return 0;
  }
  if (param_14 != (undefined4 *)0x0) {
    *param_14 = *(undefined4 *)(iVar4 + 8);
  }
  if (*(int *)(iVar4 + 0x10) != 0) {
    iVar5 = *(int *)(iVar4 + 0x14);
    local_a0 = 0;
    uVar7 = 0;
    bVar8 = false;
    bVar1 = false;
    local_90 = 0;
    local_8c = 0;
    local_98 = 0;
    lVar10 = 0;
LAB_000a69fe:
    iVar5 = FUN_000a63f0(*(undefined4 *)(iVar5 + uVar7 * 8 + 4),param_3,
                         *(undefined4 *)(param_12 + 0x18),*(undefined4 *)(param_12 + 0x14),
                         *(undefined4 *)(param_12 + 0x1c),param_4,param_5,param_9,&local_50);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = *(int *)(iVar4 + 0x14);
    uVar6 = *(uint *)(iVar5 + uVar7 * 8);
    if (0x1b < uVar6) {
      if ((uVar6 == 0x55) && ((char *)local_50 == (char *)0x8 || (char *)local_50 == (char *)0x2)) {
        local_a0 = local_48;
        bVar8 = true;
      }
      goto switchD_000a6a34_caseD_4;
    }
    if (uVar6 < 3) goto switchD_000a6a34_caseD_4;
    switch(uVar6) {
    case 3:
      if (*(int *)(iVar4 + 8) == 0x11) {
        uVar7 = uVar7 + 1;
        if ((char *)local_50 == (char *)0x4) {
          *(undefined4 *)(param_12 + 0x28) = (undefined4)local_48;
        }
        if (*(uint *)(iVar4 + 0x10) <= uVar7) goto LAB_000a6a8e;
        goto LAB_000a69fe;
      }
      break;
    case 0x10:
      if ((*(int *)(iVar4 + 8) == 0x11) &&
         ((char *)local_50 == (char *)0x8 || (char *)local_50 == (char *)0x2)) {
        uVar7 = uVar7 + 1;
        *(undefined4 *)(param_12 + 0x20) = (undefined4)local_48;
        *(undefined4 *)(param_12 + 0x24) = local_48._4_4_;
        if (*(uint *)(iVar4 + 0x10) <= uVar7) goto LAB_000a6a8e;
        goto LAB_000a69fe;
      }
      break;
    case 0x11:
      if ((char *)local_50 == (char *)0x1) {
        local_8c = (uint)(char *)local_50;
        uVar7 = uVar7 + 1;
        local_98 = local_48;
        if (*(uint *)(iVar4 + 0x10) <= uVar7) goto LAB_000a6a8e;
        goto LAB_000a69fe;
      }
      break;
    case 0x12:
      if ((char *)local_50 == (char *)0x1) {
        local_90 = (uint)(char *)local_50;
        lVar10 = local_48;
      }
      else if ((char *)local_50 == (char *)0x2) {
        bVar1 = true;
        local_90 = 1;
        uVar7 = uVar7 + 1;
        lVar10 = local_48;
        if (*(uint *)(iVar4 + 0x10) <= uVar7) goto LAB_000a6a8e;
        goto LAB_000a69fe;
      }
      break;
    case 0x1b:
      if (*(int *)(iVar4 + 8) != 0x11) break;
      uVar7 = uVar7 + 1;
      if ((char *)local_50 == (char *)0x4) {
        *(undefined4 *)(param_12 + 0x2c) = (undefined4)local_48;
      }
      if (*(uint *)(iVar4 + 0x10) <= uVar7) goto LAB_000a6a8e;
      goto LAB_000a69fe;
    }
switchD_000a6a34_caseD_4:
    uVar7 = uVar7 + 1;
    if (*(uint *)(iVar4 + 0x10) <= uVar7) goto LAB_000a6a8e;
    goto LAB_000a69fe;
  }
  goto LAB_000a6af4;
LAB_000a6a8e:
  if (*(int *)(iVar4 + 8) == 0x2e || *(int *)(iVar4 + 8) == 0x11) {
    if (bVar8) {
      local_80 = (uint)uVar9;
      uStack_7c = (uint)((ulonglong)uVar9 >> 0x20);
      bVar8 = uStack_7c <= local_a0._4_4_;
      if (local_a0._4_4_ == uStack_7c) {
        bVar8 = local_80 <= (uint)local_a0;
      }
      if (bVar8) {
        (*param_10)(param_11,"ranges offset out of range",0);
        return 0;
      }
      local_50._0_4_ = ".debug_ranges";
      local_3c = param_10;
      local_50._4_4_ = param_6;
      local_40 = param_8;
      local_38 = param_11;
      local_48 = CONCAT44(param_7 - (uint)local_a0,param_6 + (uint)local_a0);
      local_34 = 0;
      while( true ) {
        lVar11 = FUN_000a6300(&local_50,*(undefined4 *)(param_12 + 0x1c));
        lVar10 = FUN_000a6300(&local_50,*(undefined4 *)(param_12 + 0x1c));
        if (((int)((ulonglong)lVar10 >> 0x20) == 0 && (int)((ulonglong)lVar11 >> 0x20) == 0) &&
            ((int)lVar10 == 0 && (int)lVar11 == 0)) break;
        switch(*(undefined4 *)(param_12 + 0x1c)) {
        case 1:
          bVar8 = lVar11 == 0xff;
          break;
        case 2:
          bVar8 = lVar11 == 0xffff;
          break;
        default:
          goto switchD_000a6c7e_caseD_3;
        case 4:
          bVar8 = lVar11 == 0xffffffff;
          break;
        case 8:
          bVar8 = lVar11 == -1;
        }
        if (!bVar8) {
switchD_000a6c7e_caseD_3:
          iVar5 = FUN_000a5c54(param_1,param_2,(int)(lVar11 + local_98),
                               (int)((ulonglong)(lVar11 + local_98) >> 0x20),lVar10 + local_98,
                               param_12,uStack_54,param_10,param_11,param_13);
          lVar10 = local_98;
          if (iVar5 == 0) {
            return 0;
          }
        }
        local_98 = lVar10;
        if (local_34 != 0) {
          return 0;
        }
      }
      if (local_34 != 0) {
        return 0;
      }
    }
    else {
      if ((local_8c & local_90) == 0) goto LAB_000a6af4;
      if (bVar1) {
        lVar10 = VectorAdd(lVar10,local_98,8);
      }
      local_40 = param_12;
      local_48._0_4_ = (undefined4)lVar10;
      local_48._4_4_ = (undefined4)((ulonglong)lVar10 >> 0x20);
      uVar2 = local_48._4_4_;
      uVar3 = (undefined4)local_48;
      local_48 = lVar10;
      local_50 = local_98;
      iVar5 = FUN_000a5c54(param_1,param_2,(undefined4)local_98,local_98._4_4_,uVar3,uVar2,param_12,
                           local_3c,param_10,param_11,param_13);
      if (iVar5 == 0) {
        return 0;
      }
    }
    if (*(int *)(iVar4 + 8) == 0x11) {
      return 1;
    }
  }
LAB_000a6af4:
  if (*(int *)(iVar4 + 0xc) != 0) {
    iVar4 = FUN_000a6958(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,0);
    if (iVar4 == 0) {
      return 0;
    }
  }
  goto LAB_000a698c;
}
