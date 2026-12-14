// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_000204c8、FUN_0001f814、FUN_00020888，使用字符串 """"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bec8
// 地址：0x1bec8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bec8(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (((*param_4 == '\0') || (iVar1 = strcmp(param_4,"\"\""), iVar1 == 0)) ||
     (iVar1 = strcmp(param_4,"any"), iVar1 == 0)) {
    uVar2 = 0;
    *(undefined4 *)(param_2 + 0x3c) = 0;
    FUN_000204c8(1,"BSSID hint any");
  }
  else {
    iVar1 = FUN_0001f814(param_4,param_2 + 0x34);
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + 0x3c) = 1;
      FUN_00020888(1,"BSSID hint",param_2 + 0x34,6);
      uVar2 = 0;
    }
    else {
      FUN_000204c8(5,"Line %d: Invalid BSSID hint \'%s\'.",param_3,param_4);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
