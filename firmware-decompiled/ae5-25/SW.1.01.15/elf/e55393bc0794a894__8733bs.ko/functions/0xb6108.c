// 功能：功能未能确认；通过 iVar3 + 0x10c 处的函数指针间接调用。
// 名称：rtw_halmac_self_verify
// 地址：0xb6108
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_self_verify(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0xd3c);
  iVar3 = *(int *)(iVar2 + 0x104);
  iVar1 = (**(code **)(iVar3 + 0x10c))(iVar2);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iVar3 + 0xb4))(iVar2);
    iVar1 = -(uint)(iVar1 != 0);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
