// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0，使用字符串 "PASN: Invalid group data cipher"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00038464
// 地址：0x38464
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00038464(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;

  if (*param_1 == 2) {
    uVar3 = param_1[6] & 0xc0;
    if (uVar3 == 0xc0) {
      uVar3 = 0;
      if ((param_1[4] == 0) || (uVar3 = param_1[3], uVar3 != 0x4000)) {
        pcVar2 = "PASN: Invalid group data cipher";
      }
      else {
        uVar3 = param_1[2];
        if (((uVar3 == 0) || (uVar1 = param_1[1], uVar1 == 0)) ||
           (uVar3 = uVar1 - 1, (uVar1 & uVar3) != 0)) {
          pcVar2 = "PASN: No valid pairwise suite";
        }
        else {
          param_3 = param_1[5];
          if ((param_3 != 0x400) && (param_3 != 0x2000000)) {
            FUN_000337a0(5,"PASN: invalid key_mgmt: 0x%0x",param_3,uVar3,param_4);
            return 0xffffffff;
          }
          uVar3 = param_1[9];
          if (uVar3 == 0x4000) {
            uVar3 = param_1[7];
            if (uVar3 < 2) {
              return 0;
            }
            pcVar2 = "PASN: Invalid number of PMKIDs";
          }
          else {
            pcVar2 = "PASN: Invalid group mgmt cipher";
          }
        }
      }
    }
    else {
      pcVar2 = "PASN: Invalid RSNE capabilities";
    }
    FUN_000337a0(2,pcVar2,param_3,uVar3,param_4);
  }
  return 0xffffffff;
}
