// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020778、FUN_0000d860、FUN_000101a8、FUN_000101ca，使用字符串 "Infinity"，并访问全局量 LAB_00010e2a，按多分支选择处理路径。
// 名称：FUN_00010d88
// 地址：0x10d88
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00010d88(undefined4 param_1,uint param_2,int param_3,int param_4,int *param_5,uint *param_6
                 ,undefined4 *param_7)

{
  undefined4 uVar1;
  char *pcVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte bVar8;
  double dVar9;
  undefined8 local_28;

  local_28 = (double)CONCAT44(param_2,param_1);
  *param_6 = param_2 >> 0x1f;
  uVar1 = FUN_00020778();
  switch(uVar1) {
  case 1:
    *param_5 = 0x7fffffff;
    uVar1 = 8;
    pcVar2 = "Infinity";
    break;
  case 2:
    uVar1 = 3;
    pcVar2 = "NaN";
    *param_5 = 0x7fffffff;
    break;
  default:
    FUN_0000d860();
    goto LAB_00010e2a;
  case 4:
    iVar7 = ((param_2 >> 0x10 & 0x7fff) >> 4) - 0x3fe;
    goto LAB_00010dfc;
  case 8:
    dVar9 = (double)CONCAT44(param_2,param_1) * 5.363123171977039e+154;
    local_28._6_2_ = (ushort)((ulonglong)dVar9 >> 0x30);
    iVar7 = ((local_28._6_2_ & 0x7fff) >> 4) - 0x600;
    local_28 = dVar9;
LAB_00010dfc:
    *param_5 = iVar7;
    if (param_4 == 0) {
      param_4 = 1;
    }
    else {
LAB_00010e2a:
      if (0xd < param_4) {
        iVar7 = param_4;
        goto LAB_00010e3a;
      }
    }
    iVar7 = 0xe;
LAB_00010e3a:
    pbVar3 = (byte *)FUN_000101a8(iVar7);
    if (pbVar3 == (byte *)0x0) {
      return;
    }
    for (pbVar5 = pbVar3 + iVar7 + -1; pbVar3 + 0xd < pbVar5; pbVar5 = pbVar5 + -1) {
      *pbVar5 = 0;
    }
    uVar4 = (uint)local_28;
    for (; (pbVar3 + 5 < pbVar5 && (pbVar3 < pbVar5)); pbVar5 = pbVar5 + -1) {
      bVar8 = (byte)uVar4;
      uVar4 = uVar4 >> 4;
      *pbVar5 = bVar8 & 0xf;
    }
    local_28._4_4_ = local_28._4_4_ & 0xfffff;
    for (; bVar8 = (byte)local_28._4_4_, pbVar3 < pbVar5; pbVar5 = pbVar5 + -1) {
      local_28._4_4_ = local_28._4_4_ >> 4;
      *pbVar5 = bVar8 & 0xf;
    }
    *pbVar5 = bVar8 | 1;
    if (param_4 < 0) {
      for (param_4 = 0xe; pbVar3[param_4 + -1] == 0; param_4 = param_4 + -1) {
      }
    }
    if (((param_4 < 0xe) && (bVar8 = pbVar3[param_4], bVar8 != 0)) &&
       ((8 < bVar8 || ((bVar8 == 8 && ((int)((uint)pbVar3[param_4 + 1] << 0x1f) < 0)))))) {
      for (pbVar5 = pbVar3 + param_4 + -1; *pbVar5 == 0xf; pbVar5 = pbVar5 + -1) {
        if (pbVar5 == pbVar3) {
          *pbVar3 = 1;
          *param_5 = *param_5 + 4;
          goto LAB_00010ef0;
        }
        *pbVar5 = 0;
      }
      *pbVar5 = *pbVar5 + 1;
    }
LAB_00010ef0:
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = pbVar3 + param_4;
    }
    bVar8 = 0;
    pbVar5 = pbVar3 + param_4;
    while( true ) {
      pbVar6 = pbVar5 + -1;
      *pbVar5 = bVar8;
      if (pbVar6 < pbVar3) break;
      bVar8 = *(byte *)(param_3 + (uint)*pbVar6);
      pbVar5 = pbVar6;
    }
    return;
  case 0x10:
    uVar1 = 1;
    *param_5 = 1;
    pcVar2 = "0";
  }
  FUN_000101ca(pcVar2,param_7,uVar1);
  return;
}
