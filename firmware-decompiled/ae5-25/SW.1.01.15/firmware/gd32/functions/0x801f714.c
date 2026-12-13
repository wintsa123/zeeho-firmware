// 功能：功能未能确认；检查 *local_30 与掩码 1 按位与的结果是否为零。
// 名称：FUN_0801f714
// 地址：0x801f714
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0801f714(undefined1 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  char local_39;
  undefined4 *local_34;
  byte *local_30;
  undefined1 local_2a;
  byte local_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  local_34 = &local_24;
  local_30 = local_28;
  local_3e = 0;
  local_3f = 1;
  local_24._0_2_ = CONCAT11(param_1,0xa0);
  local_3c = 2;
  local_3d = 0;
  local_3b = 0;
  local_3a = 1;
  local_2a = 1;
  local_40 = 0xc;
  uVar1 = FUN_0801f2f0(&local_40);
  if (uVar1 == 0) {
    if (local_39 == '\x01') {
      if ((*local_30 & 1) == 0) {
        local_34 = &local_24;
        local_30 = local_28;
        local_3e = 0;
        local_3f = 1;
        local_24 = *param_2;
        uStack_20 = param_2[1];
        uStack_1c = param_2[2];
        uStack_18 = param_2[3];
        local_3c = 0x10;
        local_3d = 0;
        local_3b = 0;
        local_3a = 1;
        local_2a = 10;
        local_40 = 0xc;
        uVar1 = FUN_0801f2f0(&local_40);
        if (uVar1 == 0) {
          if (local_39 == '\x01') {
            uVar1 = *local_30 & 1;
            if ((*local_30 & 1) != 0) {
              uVar1 = 0xf4;
            }
          }
          else {
            uVar1 = 0xf4;
          }
          FUN_080207e4(4,"ReaderA_Write",local_30,1,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/nfc/nfcs.c"
                       ,0x619);
        }
      }
      else {
        uVar1 = 0xf4;
      }
    }
    else {
      uVar1 = 0xf4;
    }
  }
  return uVar1;
}
