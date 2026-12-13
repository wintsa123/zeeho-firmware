// 功能：功能未能确认；可见对 phydm_adaptivity_info_init 的调用。
// 名称：rtw_odm_adaptivity_update
// 地址：0x60c22
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_adaptivity_update(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 0xf8) + 0x44f0);
  iVar3 = *(int *)(iVar2 + 0x44);
  if (iVar3 == 0) {
    cVar1 = *(char *)(param_1 + 0xac0);
  }
  else if (iVar3 == 1) {
    cVar1 = *(char *)(param_1 + 0xac1);
  }
  else {
    cVar1 = '\0';
  }
  *(bool *)(param_1 + 0xabf) = cVar1 != '\0' && cVar1 != '\x03';
  phydm_adaptivity_info_init(iVar2 + 0x3e98,0,cVar1 == '\x02',param_1,param_4);
  return;
}
