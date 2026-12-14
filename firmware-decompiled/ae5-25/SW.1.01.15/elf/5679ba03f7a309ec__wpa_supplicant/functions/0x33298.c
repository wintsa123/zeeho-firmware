// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b07ba、FUN_00020888、hash，使用字符串 "DPP: Public key hash"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033298
// 地址：0x33298
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00033298(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  char *local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_28 = param_2;
  local_20 = param_3;
  iVar1 = FUN_000b07ba(1,&local_28,&local_20,param_1 + 0xb0);
  if (-1 < iVar1) {
    FUN_00020888(2,"DPP: Public key hash",param_1 + 0xb0,0x20);
    local_28 = "chirp";
    local_20 = 5;
    local_24 = param_2;
    local_1c = param_3;
    iVar1 = FUN_000b07ba(2,&local_28,&local_20,param_1 + 0xd0);
    if (-1 < iVar1) {
      FUN_00020888(2,"DPP: Public key hash (chirp)",param_1 + 0xd0,0x20);
      return 0;
    }
  }
  return 0xffffffff;
}
