// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b63324、FUN_41b62efc、FUN_41b62fca、FUN_41b62fd8、FUN_41b62f28，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b638b0
// 地址：0x41b638b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b638b0(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined1 auStack_3c [12];
  int local_30;
  int iStack_2c;

  local_60 = param_4;
  local_5c = param_3;
  local_58 = param_2;
  local_54 = param_1;
  iVar4 = FUN_41b63324(param_5,&local_54,&local_58,&local_5c,&local_60);
  if (iVar4 != 0) {
    return 0;
  }
  uVar9 = (uint)(longlong)(local_54 * 64.0);
  uVar10 = (uint)(longlong)(local_58 * 64.0);
  uVar1 = (uint)(longlong)(local_5c * 64.0);
  uVar8 = uVar1 - uVar9;
  uVar2 = (uint)(longlong)(local_60 * 64.0);
  uVar5 = uVar2 - uVar10;
  local_50 = uVar9;
  local_4c = uVar10;
  local_48 = uVar1;
  local_44 = uVar2;
  if ((int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) <
      (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
    iVar6 = FUN_41b62efc(uVar8,uVar5);
    if ((int)uVar2 < (int)uVar10) {
      local_50 = uVar1;
      local_4c = uVar2;
      local_48 = uVar9;
      local_44 = uVar10;
      param_6 = FUN_41b62fca(param_6);
    }
    local_40 = (local_50 - 0x20) * 0x400 - ((int)(iVar6 * ((local_4c & 0x3f) - 0x20)) >> 6);
    FUN_41b62fd8(param_6,&local_4c,&local_44,&local_40,iVar6);
    FUN_41b62f28(auStack_3c,param_5,(int)uVar2 < (int)uVar10,local_4c,local_44);
    iVar3 = (int)local_44 >> 6;
    iVar7 = (int)local_4c >> 6;
    if (iVar3 == iVar7) {
      iVar4 = local_44 - local_4c;
      uVar9 = 0;
    }
    else {
      iVar4 = 0x40 - (local_4c & 0x3f);
      uVar9 = local_44 & 0x3f;
    }
    if ((iStack_2c + local_30) * -0x80000000 < 0) {
      uVar10 = (local_40 & 0xffff) >> 8;
      FUN_41b65adc(param_5,(int)local_40 >> 0x10,iVar7,iVar4 * (0xff - uVar10) >> 6);
      FUN_41b65adc(param_5,local_40._2_2_ + 1,iVar7,uVar10 * iVar4 >> 6);
    }
    iVar4 = iVar7 + 1;
    FUN_41b62f9c(auStack_3c);
    local_40 = local_40 + iVar6;
    if (iVar4 < iVar3) {
      iVar11 = iVar4;
      do {
        if ((iStack_2c + local_30) * -0x80000000 < 0) {
          uVar10 = (local_40 & 0xffff) >> 8;
          FUN_41b65adc(param_5,(int)local_40 >> 0x10,iVar11,0xff - uVar10);
          FUN_41b65adc(param_5,local_40._2_2_ + 1,iVar11,uVar10);
        }
        iVar11 = iVar11 + 1;
        FUN_41b62f9c(auStack_3c);
        local_40 = local_40 + iVar6;
      } while (iVar3 != iVar11);
      iVar4 = (iVar3 + -1 + iVar4) - iVar7;
    }
    if (uVar9 == 0) {
      return 1;
    }
    if (-1 < (local_30 + iStack_2c) * -0x80000000) {
      return 1;
    }
    uVar10 = (local_40 & 0xffff) >> 8;
    FUN_41b65adc(param_5,(int)local_40 >> 0x10,iVar4,uVar9 * (0xff - uVar10) >> 6);
    uVar10 = uVar10 * uVar9;
    iVar7 = local_40._2_2_ + 1;
  }
  else {
    if (uVar8 == 0) {
      return 1;
    }
    iVar4 = FUN_41b62efc(uVar5,uVar8);
    if ((int)uVar1 < (int)uVar9) {
      local_50 = uVar1;
      local_4c = uVar2;
      local_48 = uVar9;
      local_44 = uVar10;
      param_6 = FUN_41b62fca(param_6);
    }
    local_40 = (local_4c - 0x20) * 0x400 - ((int)(iVar4 * ((local_50 & 0x3f) - 0x20)) >> 6);
    FUN_41b62fd8(param_6,&local_50,&local_48,&local_40,iVar4);
    FUN_41b62f28(auStack_3c,param_5,(int)uVar1 < (int)uVar9,local_50,local_48);
    iVar6 = (int)local_48 >> 6;
    iVar3 = (int)local_50 >> 6;
    if (iVar6 == iVar3) {
      iVar7 = local_48 - local_50;
      uVar9 = 0;
    }
    else {
      iVar7 = 0x40 - (local_50 & 0x3f);
      uVar9 = local_48 & 0x3f;
    }
    if ((local_30 + iStack_2c) * -0x80000000 < 0) {
      uVar10 = (local_40 & 0xffff) >> 8;
      FUN_41b65adc(param_5,iVar3,(int)local_40 >> 0x10,iVar7 * (0xff - uVar10) >> 6);
      FUN_41b65adc(param_5,iVar3,local_40._2_2_ + 1,uVar10 * iVar7 >> 6);
    }
    iVar7 = iVar3 + 1;
    FUN_41b62f9c(auStack_3c);
    local_40 = local_40 + iVar4;
    if (iVar7 < iVar6) {
      iVar11 = iVar7;
      do {
        if ((local_30 + iStack_2c) * -0x80000000 < 0) {
          uVar10 = (local_40 & 0xffff) >> 8;
          FUN_41b65adc(param_5,iVar11,(int)local_40 >> 0x10,0xff - uVar10);
          FUN_41b65adc(param_5,iVar11,local_40._2_2_ + 1,uVar10);
        }
        iVar11 = iVar11 + 1;
        FUN_41b62f9c(auStack_3c);
        local_40 = local_40 + iVar4;
      } while (iVar6 != iVar11);
      iVar7 = (iVar6 + -1 + iVar7) - iVar3;
    }
    if (uVar9 == 0) {
      return 1;
    }
    if (-1 < (local_30 + iStack_2c) * -0x80000000) {
      return 1;
    }
    uVar10 = (local_40 & 0xffff) >> 8;
    FUN_41b65adc(param_5,iVar7,(int)local_40 >> 0x10,uVar9 * (0xff - uVar10) >> 6);
    uVar10 = uVar10 * uVar9;
    iVar4 = local_40._2_2_ + 1;
  }
  FUN_41b65adc(param_5,iVar7,iVar4,uVar10 >> 6);
  return 1;
}
