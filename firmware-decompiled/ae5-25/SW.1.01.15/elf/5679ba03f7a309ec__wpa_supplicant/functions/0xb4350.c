// 功能：功能未能确认；检查条件 *param_3 == 1。
// 名称：FUN_000b4350
// 地址：0xb4350
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b4350(undefined4 param_1,undefined4 param_2,short *param_3,int param_4)

{
  undefined1 auStack_d8 [204];

  if (*param_3 == 1) {
    FUN_0001fabc(auStack_d8,200,param_3 + 1,param_4 + -2);
    FUN_000204c8(param_1,"%s %s",param_2,auStack_d8);
  }
  else {
    FUN_000204c8(param_1,&DAT_00143cf4,param_2);
  }
  return;
}
