// 功能：计算命令已完成字节数：结合 SCSI sense 中的 information field、根请求块大小与传输方向，算出成功传输的字节数用于更新剩余请求。
// 名称：sd_completed_bytes
// 地址：0xc05a01e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sd_completed_bytes(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint extraout_r2;
  uint extraout_r2_00;
  int iVar3;
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  uint uStack_30;
  uint uStack_2c;

  iVar3 = param_1[0x22];
  if (*(int *)(iVar3 + 0x24) != 1) {
    return 0;
  }
  uVar6 = *(uint *)(iVar3 + 0x38);
  iVar7 = *(int *)(iVar3 + 0x3c);
  uVar4 = *(uint *)(*param_1 + 0x5c);
  uVar5 = param_1[0x1d];
  iVar9 = param_1[0x1e];
  iVar3 = scsi_get_sense_info_fld(param_1[0x23],0x60,&uStack_30);
  if ((iVar3 != 0) && (iVar3 = *param_1, *(uint *)(iVar3 + 0x5c) < (uint)param_1[0x1d])) {
    uVar4 = uVar4 >> 9;
    if (iVar7 == 0) {
      uVar1 = __udivsi3(uVar6,uVar4);
      uVar8 = 0;
    }
    else {
      __do_div64(uVar6,iVar7);
      uVar1 = extraout_r2;
      uVar8 = extraout_r3;
    }
    uVar10 = uVar5 >> 9;
    iVar2 = uVar6 + uVar10;
    if (iVar7 + (uint)CARRY4(uVar6,uVar10) == 0) {
      uVar4 = __udivsi3(iVar2,uVar4);
      uVar6 = 0;
    }
    else {
      __do_div64(iVar2);
      uVar4 = extraout_r2_00;
      uVar6 = extraout_r3_00;
    }
    bVar11 = uVar6 <= uStack_2c;
    if (uStack_2c == uVar6) {
      bVar11 = uVar4 <= uStack_30;
    }
    bVar12 = uVar8 <= uStack_2c;
    if (uStack_2c == uVar8) {
      bVar12 = uVar1 <= uStack_30;
    }
    if (!bVar12) {
      bVar11 = true;
    }
    if (!bVar11) {
      uVar5 = uVar5 - iVar9;
      uVar4 = (uStack_30 - uVar1) * *(int *)(iVar3 + 0x5c);
      if (uVar4 < uVar5) {
        return uVar4;
      }
      return uVar5;
    }
  }
  return 0;
}
