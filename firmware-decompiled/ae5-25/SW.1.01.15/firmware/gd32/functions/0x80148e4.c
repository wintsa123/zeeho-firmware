// 功能：输出当前轮胎匹配状态并记录状态码。
// 名称：FUN_080148e4
// 地址：0x80148e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080148e4(undefined4 param_1,undefined1 *param_2,undefined2 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;

  uVar1 = DAT_20007e37;
  *param_2 = DAT_20007e37;
  FUN_080206f0(3,"UDS_DCM",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
               ,0x1ac,"TPMS front wheel match STATUS:%d.(0:matching 1:fail 2:success)",uVar1);
  *param_3 = 1;
  *param_4 = 0;
  return;
}
