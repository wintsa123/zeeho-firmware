// 功能：实现 phydm_nss_hitogram_mp：处理相关业务逻辑；调用 memset、phydm_rate_type_2_num_ss、phydm_print_hist_2_buf、snprintf，使用字符串 "%-14s=%s "，根据条件分支处理，包含循环遍历。
// 名称：phydm_nss_hitogram_mp
// 地址：0xcc7b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_nss_hitogram_mp(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  uint param3;
  int iVar1;
  uint uVar2;
  uint param4;
  uint uVar3;
  char local_68 [68];

  uVar2 = *param_3;
  uVar3 = *param_5;
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  memset(local_68 + 4,0,0x3c);
  param3 = phydm_rate_type_2_num_ss(param_1,param_2);
  if (param_2 == 0xc) {
    phydm_print_hist_2_buf(param_1,param_1 + 0x26d0,0xc,local_68,0x40);
    if (uVar2 < uVar3) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"%-14s=%s\n","[OFDM][EVM]",local_68);
      uVar2 = uVar2 + iVar1;
      phydm_print_hist_2_buf(param_1,param_1 + 0x26e8,0xc,local_68,0x40);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"%-14s=%s\n","[OFDM][SNR]",local_68
                        );
        uVar2 = uVar2 + iVar1;
      }
    }
    else {
      phydm_print_hist_2_buf(param_1,param_1 + 0x26e8,0xc,local_68,0x40);
    }
    *param_3 = uVar2;
    *param_5 = uVar3;
  }
  else {
    if (param3 != 0) {
      param4 = 0;
      do {
        phydm_print_hist_2_buf(param_1,param_1 + 10000,0xc,local_68,0x40);
        if (uVar2 < uVar3) {
          iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"[%d-SS][EVM][%d]=%s\n",param3,
                           param4,local_68);
          uVar2 = uVar2 + iVar1;
          phydm_print_hist_2_buf(param_1,param_1 + 0x2728,0xc,local_68,0x40);
          if (uVar2 < uVar3) {
            iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"[%d-SS][SNR][%d]=%s\n",param3,
                             param4,local_68);
            uVar2 = uVar2 + iVar1;
          }
        }
        else {
          phydm_print_hist_2_buf(param_1,param_1 + 0x2728,0xc,local_68,0x40);
        }
        param4 = param4 + 1;
      } while ((param4 & 0xff) < param3);
    }
    *param_3 = uVar2;
    *param_5 = uVar3;
  }
  return;
}
