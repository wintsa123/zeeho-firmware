// 功能：实现 rtw_restrict_trx_path_bmp_by_trx_num_lmt：处理相关业务逻辑；调用 FUN_00044b9c、trx_num_to_rf_type，操作全局量 LAB_000466b2，根据条件分支处理，包含循环遍历。
// 名称：rtw_restrict_trx_path_bmp_by_trx_num_lmt
// 地址：0x465b6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte rtw_restrict_trx_path_bmp_by_trx_num_lmt
               (uint param_1,int param_2,int param_3,byte *param_4,byte *param_5)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  byte local_24;
  byte local_23;
  byte local_22;
  char local_21;

  local_21 = (char)(param_1 >> 4);
  local_22 = (byte)(param_1 & 0xf);
  uVar4 = 0;
  local_23 = 0;
  local_24 = 0;
  bVar2 = false;
  bVar7 = 0;
  bVar1 = false;
  bVar5 = 0;
  do {
    if (((param_1 >> 4) >> (uVar4 & 0xff) & 1) != 0) {
      bVar5 = bVar5 + 1;
      bVar1 = true;
    }
    if (((param_1 & 0xf) >> (uVar4 & 0xff) & 1) != 0) {
      bVar7 = bVar7 + 1;
      bVar2 = true;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 4);
  if (bVar1) {
    local_23 = bVar5;
  }
  if (bVar2) {
    local_24 = bVar7;
  }
  if (param_2 != 0) {
    FUN_00044b9c(&local_21,&local_23,param_2);
  }
  if (param_3 != 0) {
    FUN_00044b9c(&local_22,&local_24,param_3);
  }
  uVar4 = (uint)local_24;
  if (uVar4 == 0) {
    local_22 = 0;
  }
  else {
    uVar8 = (uint)local_23;
    uVar3 = 0x10;
    do {
      if (uVar8 != 0) {
        uVar6 = uVar8;
        do {
          uVar3 = trx_num_to_rf_type(uVar6 & 0xff,uVar4 & 0xff);
          if (uVar3 < 0x10) {
            FUN_00044b9c(&local_21,&local_23,uVar6 & 0xff);
            FUN_00044b9c(&local_22,&local_24,uVar4 & 0xff);
            if (param_4 != (byte *)0x0) {
              *param_4 = local_23;
            }
            if (param_5 != (byte *)0x0) {
              *param_5 = local_24;
            }
            goto LAB_000466b2;
          }
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    if (uVar3 < 0x10) {
LAB_000466b2:
      local_22 = local_22 | local_21 << 4;
    }
    else {
      local_22 = 0;
    }
  }
  return local_22;
}
