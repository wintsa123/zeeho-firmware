// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 LAB_00038abe、LAB_00038ae4，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00038880
// 地址：0x38880
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00038880(uint *param_1,uint param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int local_34;

  if (param_1 == (uint *)0x0) {
    switch(param_2) {
    default:
      goto switchD_000388f4_caseD_1;
    case 2:
      goto switchD_000388ce_caseD_2;
    case 9:
      goto switchD_000388f4_caseD_9;
    case 0xb:
    case 0xd:
    case 0xe:
switchD_000388f4_caseD_b:
      local_34 = 4;
      goto LAB_00038abe;
    }
  }
  uVar2 = param_1[1];
  uVar12 = uVar2 + 4;
  if (0x1f < uVar12) {
    uVar12 = uVar2 - 0x1c;
    uVar9 = param_2 & 0xf;
    FUN_00099f5c(param_1 + 2,uVar9 >> (uVar12 & 0xff) | *param_1 << (0x20 - uVar2 & 0xff),0x20);
    *param_1 = uVar9;
    param_1[1] = uVar12;
    switch(param_2) {
    case 1:
      goto switchD_000388ce_caseD_1;
    case 2:
      goto switchD_000388ce_caseD_2;
    default:
      goto switchD_000388ce_caseD_3;
    case 9:
      goto switchD_000388ce_caseD_9;
    case 0xb:
    case 0xd:
    case 0xe:
      if (param_1 == (uint *)0x0) goto switchD_000388f4_caseD_b;
      goto switchD_000388ce_caseD_b;
    }
  }
  param_1[1] = uVar12;
  uVar9 = param_2 & 0xf | *param_1 << 4;
  *param_1 = uVar9;
  switch(param_2) {
  case 1:
    goto switchD_000388ce_caseD_1;
  case 2:
switchD_000388ce_caseD_2:
    uVar2 = (int)(param_4 + 7) >> 3;
    uVar12 = uVar2;
    if ((int)(param_4 + 7) < 0x7f8) {
      iVar4 = 1;
      local_34 = 0xc;
    }
    else {
      iVar4 = 1;
      do {
        uVar12 = uVar12 - 0xff;
        iVar4 = iVar4 + 1;
      } while (0xfe < (int)uVar12);
      local_34 = iVar4 * 8 + 4;
    }
    if (param_1 != (uint *)0x0) {
      uVar8 = param_1[1];
      uVar9 = uVar8 + 4;
      if (uVar9 < 0x20) {
        param_1[1] = uVar9;
        uVar8 = *param_1 << 4;
        *param_1 = uVar8;
      }
      else {
        uVar9 = uVar8 - 0x1c;
        FUN_00099f5c(param_1 + 2,*param_1 << (0x20 - uVar8 & 0xff),0x20);
        uVar8 = 0;
        *param_1 = 0;
        param_1[1] = uVar9;
      }
      if (iVar4 != 1) {
        iVar10 = 1;
        uVar6 = uVar9;
        do {
          uVar9 = uVar6 + 8;
          uVar7 = uVar6 - 0x18;
          if (uVar9 < 0x20) {
            uVar8 = uVar8 << 8 | 0xff;
            *param_1 = uVar8;
            param_1[1] = uVar9;
          }
          else {
            FUN_00099f5c(param_1 + 2,0xffU >> (uVar7 & 0xff) | uVar8 << (0x20 - uVar6 & 0xff),0x20);
            *param_1 = 0xff;
            param_1[1] = uVar7;
            uVar9 = uVar7;
            uVar8 = 0xff;
          }
          iVar10 = iVar10 + 1;
          uVar6 = uVar9;
        } while (iVar10 != iVar4);
      }
      uVar6 = uVar9 + 8;
      if (uVar6 < 0x20) {
        param_1[1] = uVar6;
        uVar12 = uVar12 & 0xff | uVar8 << 8;
        *param_1 = uVar12;
      }
      else {
        uVar12 = uVar12 & 0xff;
        uVar6 = uVar9 - 0x18;
        FUN_00099f5c(param_1 + 2,uVar12 >> (uVar6 & 0xff) | uVar8 << (0x20 - uVar9 & 0xff),0x20);
        *param_1 = uVar12;
        param_1[1] = uVar6;
      }
      param_3 = param_3 + -1;
      pbVar5 = param_3 + uVar2;
      while( true ) {
        param_3 = param_3 + 1;
        bVar1 = *param_3;
        if (uVar6 + 8 < 0x20) {
          *param_1 = (uint)bVar1 | uVar12 << 8;
          param_1[1] = uVar6 + 8;
        }
        else {
          FUN_00099f5c(param_1 + 2,
                       uVar12 << (0x20 - uVar6 & 0xff) | (uint)(bVar1 >> (uVar6 - 0x18 & 0xff)),0x20
                      );
          *param_1 = (uint)bVar1;
          param_1[1] = uVar6 - 0x18;
        }
        if (pbVar5 == param_3) break;
        uVar12 = *param_1;
        uVar6 = param_1[1];
      }
    }
    return local_34 + uVar2 * 8 + 4;
  default:
switchD_000388ce_caseD_3:
    uVar2 = uVar12 + 4;
    uVar8 = 0;
    if (uVar2 < 0x20) goto LAB_00038ae4;
LAB_00038bae:
    FUN_00099f5c(param_1 + 2,uVar9 << (0x20 - uVar12 & 0xff),0x20);
    *param_1 = 0;
    param_1[1] = uVar12 - 0x1c;
    goto LAB_00038aec;
  case 9:
switchD_000388ce_caseD_9:
    if (param_1 == (uint *)0x0) goto switchD_000388f4_caseD_9;
    uVar2 = param_1[1];
    pbVar5 = param_3 + 1;
    bVar1 = *param_3;
    if (uVar2 + 4 < 0x20) {
      param_1[1] = uVar2 + 4;
      local_34 = 8;
      *param_1 = bVar1 & 0xf | *param_1 << 4;
    }
    else {
      uVar12 = bVar1 & 0xf;
      FUN_00099f5c(param_1 + 2,uVar12 >> (uVar2 - 0x1c & 0xff) | *param_1 << (0x20 - uVar2 & 0xff),
                   0x20);
      *param_1 = uVar12;
      param_1[1] = uVar2 - 0x1c;
      local_34 = 8;
    }
    break;
  case 0xb:
  case 0xd:
  case 0xe:
switchD_000388ce_caseD_b:
    local_34 = 4;
    pbVar5 = param_3;
  }
  if ((int)param_4 < 8) {
    uVar2 = param_4;
  }
  else {
    uVar2 = param_4 - 8 >> 3;
    pbVar11 = pbVar5 + uVar2 + 1;
    do {
      while( true ) {
        uVar12 = param_1[1];
        pbVar3 = pbVar5 + 1;
        bVar1 = *pbVar5;
        pbVar5 = pbVar3;
        if (uVar12 + 8 < 0x20) break;
        FUN_00099f5c(param_1 + 2,
                     *param_1 << (0x20 - uVar12 & 0xff) | (uint)(bVar1 >> (uVar12 - 0x18 & 0xff)));
        *param_1 = (uint)bVar1;
        param_1[1] = uVar12 - 0x18;
        if (pbVar3 == pbVar11) goto LAB_00038ab0;
      }
      param_1[1] = uVar12 + 8;
      *param_1 = (uint)bVar1 | *param_1 << 8;
    } while (pbVar3 != pbVar11);
LAB_00038ab0:
    uVar2 = (param_4 - 8) + uVar2 * -8;
    pbVar5 = pbVar11;
  }
  if (0 < (int)uVar2) {
    uVar12 = param_1[1];
    uVar9 = (int)(uint)*pbVar5 >> (8 - uVar2 & 0xff);
    uVar8 = (&DAT_000c5e24)[uVar2];
    if (uVar2 + uVar12 < 0x20) {
      param_1[1] = uVar2 + uVar12;
      *param_1 = uVar9 & uVar8 | *param_1 << (uVar2 & 0xff);
    }
    else {
      uVar8 = uVar8 & uVar9;
      uVar2 = (uVar12 - 0x20) + uVar2;
      uVar9 = 0;
      if (uVar12 != 0) {
        uVar9 = *param_1 << (0x20 - uVar12 & 0xff);
      }
      FUN_00099f5c(param_1 + 2,uVar8 >> (uVar2 & 0xff) | uVar9,0x20);
      *param_1 = uVar8;
      param_1[1] = uVar2;
    }
  }
LAB_00038abe:
  return local_34 + param_4;
switchD_000388f4_caseD_9:
  local_34 = 8;
  goto LAB_00038abe;
switchD_000388ce_caseD_1:
  if (param_1 == (uint *)0x0) goto switchD_000388f4_caseD_1;
  uVar12 = param_1[1];
  uVar8 = 0xa5;
  uVar9 = *param_1;
  uVar2 = uVar12 + 4;
  if (0x1f < uVar2) goto LAB_00038bae;
LAB_00038ae4:
  *param_1 = uVar9 << 4;
  param_1[1] = uVar2;
LAB_00038aec:
  iVar4 = param_4 - 8;
  if (7 < iVar4) {
    do {
      uVar2 = param_1[1];
      if (uVar2 + 8 < 0x20) {
        param_1[1] = uVar2 + 8;
        *param_1 = uVar8 | *param_1 << 8;
      }
      else {
        FUN_00099f5c(param_1 + 2,*param_1 << (0x20 - uVar2 & 0xff) | uVar8 >> (uVar2 - 0x18 & 0xff))
        ;
        *param_1 = uVar8;
        param_1[1] = uVar2 - 0x18;
      }
      iVar4 = iVar4 + -8;
    } while (7 < iVar4);
  }
switchD_000388f4_caseD_1:
  return param_4 & 0xfffffff8;
}
