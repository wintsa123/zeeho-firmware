// 功能：功能未能确认；函数体调用了 FUN_000dd594。
// 名称：FUN_000dd5ac
// 地址：0xdd5ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dd5ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000dd594(param_1,&DAT_00157b0c,1,param_4,param_4);
  iVar2 = FUN_000dd594(param_1,&DAT_00157974,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = iVar1 >> 0x1f;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157977,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_0015797a,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_0015797d,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_0015797f,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&LAB_00142a54,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b0f,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157b44,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_000dd594(param_1,&DAT_00157981,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}
