// 功能：功能未能确认；通过 iVar3 + 0x7c 处的函数指针间接调用。
// 名称：rtw_halmac_read_physical_efuse_map
// 地址：0xb68e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_read_physical_efuse_map(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0xd3c);
  iVar3 = *(int *)(iVar2 + 0x104);
  iVar1 = FUN_000b50a8(param_1,1,param_2,param_3,1000);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iVar3 + 0x7c))(iVar2,1);
    if (iVar1 == 0) {
      iVar1 = FUN_000b5148(param_1,1);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      FUN_000b4bd2(param_1,1);
      iVar1 = -1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
