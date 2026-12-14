// 功能：实现 WMMOnAssocRsp：处理相关业务逻辑；调用 rtw_hal_set_hwreg、printk、WMM、wmm_para_seq，使用字符串 "%s%sRTW: WMM(%x): %x, %x "，按多分支选择处理路径，包含循环遍历。
// 名称：WMMOnAssocRsp
// 地址：0x3f004
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void WMMOnAssocRsp(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint local_50 [9];
  byte local_29 [5];

  local_29[0] = 0;
  bVar1 = *(byte *)(param_1 + 0x6cb);
  if ((bVar1 & 0x5c) == 0) {
    iVar7 = 10;
  }
  else {
    iVar7 = 0x10;
  }
  if (*(char *)(param_1 + 0xac9) == '\0') {
    *(undefined1 *)(param_1 + 0x5dc) = 0;
    uVar8 = iVar7 + (uint)*(byte *)(param_1 + 0xac7) * 2 & 0xff;
    if ((bVar1 & 6) == 0) {
      iVar7 = (bVar1 & 1) + 4;
    }
    else {
      iVar7 = 4;
    }
    local_50[8] = uVar8 | iVar7 << 8 | 0xa000;
    rtw_hal_set_hwreg(param_1,0x1c,local_50 + 8);
    rtw_hal_set_hwreg(param_1,0x1d,local_50 + 8);
    rtw_hal_set_hwreg(param_1,0x1b,local_50 + 8);
    local_50[8] = uVar8 | 0x2f3200;
    rtw_hal_set_hwreg(param_1,0x1a,local_50 + 8);
  }
  else {
    local_50[7] = 0;
    local_50[6] = 0;
    local_50[5] = 0;
    local_50[4] = 0;
    iVar4 = param_1;
    do {
      uVar8 = (uint)*(byte *)(iVar4 + 0xaf8);
      uVar5 = (uVar8 & 0x7f) >> 5;
      uVar10 = (uVar8 & 0x1f) >> 4;
      local_50[8] = (uint)(*(byte *)(iVar4 + 0xaf9) >> 4) << 0xc |
                    (*(byte *)(iVar4 + 0xaf9) & 0xf) << 8 | (uint)*(ushort *)(iVar4 + 0xafa) << 0x10
                    | (uVar8 & 0xf) * (uint)*(byte *)(param_1 + 0xac7) + iVar7 & 0xff;
      switch(uVar5) {
      case 0:
        rtw_hal_set_hwreg(param_1,0x1c,local_50 + 8);
        local_29[0] = local_29[0] | (byte)(uVar10 << 1);
        local_50[6] = local_50[8];
        break;
      case 1:
        rtw_hal_set_hwreg(param_1,0x1d,local_50 + 8);
        local_50[7] = local_50[8];
        break;
      case 2:
        rtw_hal_set_hwreg(param_1,0x1b,local_50 + 8);
        local_29[0] = local_29[0] | (byte)(uVar10 << 2);
        local_50[5] = local_50[8];
        break;
      case 3:
        rtw_hal_set_hwreg(param_1,0x1a,local_50 + 8);
        local_29[0] = local_29[0] | (byte)(uVar10 << 3);
        local_50[4] = local_50[8];
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: WMM(%x): %x, %x\n",&_LC2,&_LC2,uVar5,uVar10,local_50[8]);
      }
      iVar4 = iVar4 + 4;
    } while (iVar4 != param_1 + 0x10);
    if (*(char *)(param_1 + 0x2aa1) == '\x01') {
      rtw_hal_set_hwreg(param_1,0x1e,local_29);
    }
    else {
      *(byte *)(param_1 + 0x5dc) = local_29[0];
    }
    local_50[0] = 0;
    local_50[1] = 1;
    local_50[2] = 2;
    local_50[3] = 3;
    if (*(char *)(param_1 + 0x2e82) == '\x01') {
      uVar10 = 1;
      uVar8 = 0;
      uVar5 = 1;
      while( true ) {
        do {
          uVar2 = local_50[uVar10 + 4];
          uVar3 = local_50[uVar8 + 4];
          if (((uVar2 & 0xffff) < (uVar3 & 0xffff)) ||
             ((((uVar2 ^ uVar3) & 0xffff) == 0 && (uVar3 >> 0x10 < uVar2 >> 0x10)))) {
            local_50[uVar8 + 4] = uVar2;
            local_50[uVar10 + 4] = uVar3;
            uVar2 = local_50[uVar8];
            local_50[uVar8] = local_50[uVar10];
            local_50[uVar10] = uVar2;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < 4);
        uVar10 = uVar5 + 1;
        if (3 < uVar10) break;
        uVar8 = uVar5;
        uVar5 = uVar10;
      }
    }
    iVar7 = 0;
    puVar6 = (undefined1 *)(param_1 + 0x10c5);
    puVar9 = local_50;
    do {
      uVar8 = *puVar9;
      *puVar6 = (char)uVar8;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: wmm_para_seq(%d): %d\n",&_LC2,&_LC2,iVar7,uVar8 & 0xff);
      }
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar7 != 4);
    if (*(char *)(param_1 + 0xaf6) < '\0') {
      *(undefined1 *)(param_1 + 0x56e) = 1;
      rtw_hal_set_hwreg(param_1,0x1f,0);
    }
  }
  return;
}
