// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3b660、FUN_ram_02d31168、FUN_ram_02d452d8、FUN_ram_02d43e58、FUN_ram_02d45056，使用字符串 "assertion failed: psEnc->sCmn.ltp_mem_length …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d3b708
// 地址：0x2d3b708
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3b708(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_a5;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  int aiStack_90 [4];
  undefined1 auStack_80 [4];
  undefined4 local_7c;
  int local_78;
  int local_74;
  uint local_70 [4];
  int local_60 [4];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  uVar9 = 0x1ffffff;
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x11e4); iVar2 = iVar2 + 1) {
    iVar5 = *(int *)(param_2 + iVar2 * 4);
    uVar9 = uVar9 * ((int)uVar9 < iVar5) | iVar5 * (uint)(iVar5 <= (int)uVar9);
  }
  iVar2 = *(int *)(param_1 + 0x11e4);
  local_7c = param_5;
  local_74 = param_3;
  for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
    local_78 = iVar2;
    iVar2 = FUN_ram_02d3b660(uVar9,*(undefined4 *)(param_2 + iVar5 * 4));
    uVar3 = iVar2 * (uint)(99 < iVar2) | (uint)(iVar2 < 100) * 100;
    local_70[iVar5] = uVar3;
    local_60[iVar5] = 0x10000 / (int)uVar3;
    iVar2 = local_78;
  }
  iVar6 = *(int *)(param_1 + 0x1220);
  iVar5 = -((*(int *)(param_1 + 0x11e8) + iVar2 * iVar6) * 2 + 8U & 0xfffffff8);
  puVar8 = auStack_80 + iVar5;
  if (*(char *)(param_1 + 0x129d) == '\x02') {
    if (*(int *)(param_1 + 0x11f0) - iVar6 <= *(int *)(param_2 + 0x7c) + 1) {
      FUN_ram_02d31168("assertion failed: psEnc->sCmn.ltp_mem_length - psEnc->sCmn.predictLPCOrder >= psEncCtrl->pitchL[ 0 ] + LTP_ORDER / 2"
                       ,"silk/fixed/find_pred_coefs_FIX.c",0x53);
      iVar2 = extraout_a5;
    }
    iVar6 = -(iVar2 * 0x14 + 10U & 0xfffffff8);
    iVar2 = -(iVar2 * 100 + 10U & 0xfffffff8);
    *(undefined4 *)((int)aiStack_90 + iVar2 + iVar6 + iVar5) = *(undefined4 *)(param_1 + 0x13e4);
    iVar7 = local_74;
    local_74 = param_2 + 0x7c;
    FUN_ram_02d452d8(auStack_80 + iVar2 + iVar6 + iVar5,auStack_80 + iVar6 + iVar5,iVar7,
                     param_2 + 0x7c,*(undefined4 *)(param_1 + 0x11ec));
    *(undefined1 **)((int)aiStack_90 + iVar2 + iVar6 + iVar5) = auStack_80 + iVar6 + iVar5;
    *(undefined4 *)((int)aiStack_90 + iVar2 + iVar6 + iVar5 + 4) = *(undefined4 *)(param_1 + 0x11ec)
    ;
    *(undefined4 *)((int)aiStack_90 + iVar2 + iVar6 + iVar5 + 8) = *(undefined4 *)(param_1 + 0x11e4)
    ;
    *(undefined4 *)((int)aiStack_90 + iVar2 + iVar6 + iVar5 + 0xc) =
         *(undefined4 *)(param_1 + 0x13e4);
    local_78 = param_2 + 0x50;
    FUN_ram_02d43e58(param_2 + 0x50,param_1 + 0x1284,param_1 + 0x12a0,param_1 + 0x1230,
                     param_2 + 0x18c,auStack_80 + iVar2 + iVar6 + iVar5);
    FUN_ram_02d45056(param_1,param_2,local_7c);
    iVar7 = *(int *)(param_1 + 0x1220);
    uVar4 = *(undefined4 *)(param_1 + 0x11e4);
    *(int *)((int)aiStack_90 + iVar2 + iVar6 + iVar5 + 4) = iVar7;
    *(undefined4 *)((int)aiStack_90 + iVar2 + iVar6 + iVar5) = uVar4;
    FUN_ram_02d44f8e(puVar8,param_4 + iVar7 * -2,local_78,local_74,local_70,
                     *(undefined4 *)(param_1 + 0x11ec));
  }
  else {
    param_4 = param_4 + iVar6 * -2;
    puVar10 = puVar8;
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x11e4); iVar2 = iVar2 + 1) {
      FUN_ram_02d3d9f6(puVar10,param_4,local_70[iVar2],
                       *(int *)(param_1 + 0x1220) + *(int *)(param_1 + 0x11ec));
      param_4 = param_4 + *(int *)(param_1 + 0x11ec) * 2;
      puVar10 = puVar10 + (*(int *)(param_1 + 0x1220) + *(int *)(param_1 + 0x11ec)) * 2;
    }
    FUN_ram_02d10b6c(param_2 + 0x50,0,*(int *)(param_1 + 0x11e4) * 10);
    *(undefined4 *)(param_2 + 0x18c) = 0;
    *(undefined4 *)(param_1 + 0x1230) = 0;
  }
  if (*(int *)(param_1 + 0x1238) == 0) {
    uVar4 = FUN_ram_02d39980(((int)((*(uint *)(param_2 + 0x18c) & 0xffff) * 0x5555) >> 0x10) +
                             ((int)*(uint *)(param_2 + 0x18c) >> 0x10) * 0x5555 + 0x800);
    sVar1 = (short)*(undefined4 *)(param_2 + 0x184);
    uVar4 = FUN_ram_02d3b660(uVar4,((short)(sVar1 * 3) * 10000 >> 0x10) +
                                   ((sVar1 * 3 + 0x10000 >> 0xf) + 1 >> 1) * 10000);
  }
  else {
    uVar4 = 0xa3d70a;
  }
  FUN_ram_02d450b0(param_1,&local_50,puVar8,uVar4);
  FUN_ram_02d441ea(param_1,param_2 + 0x10,&local_50,(undefined4 *)(param_1 + 0x1194));
  *(undefined4 *)((int)aiStack_90 + iVar5) = *(undefined4 *)(param_1 + 0x11e4);
  *(undefined4 *)((int)aiStack_90 + iVar5 + 4) = *(undefined4 *)(param_1 + 0x1220);
  *(undefined4 *)((int)aiStack_90 + iVar5 + 8) = *(undefined4 *)(param_1 + 0x13e4);
  FUN_ram_02d3c69c(param_2 + 400,param_2 + 0x1a0,puVar8,param_2 + 0x10,local_60,
                   *(undefined4 *)(param_1 + 0x11ec));
  *(undefined4 *)(param_1 + 0x1194) = local_50;
  *(undefined4 *)(param_1 + 0x1198) = uStack_4c;
  *(undefined4 *)(param_1 + 0x119c) = uStack_48;
  *(undefined4 *)(param_1 + 0x11a0) = uStack_44;
  *(undefined4 *)(param_1 + 0x11a4) = uStack_40;
  *(undefined4 *)(param_1 + 0x11a8) = uStack_3c;
  *(undefined4 *)(param_1 + 0x11ac) = uStack_38;
  *(undefined4 *)(param_1 + 0x11b0) = uStack_34;
  return;
}
