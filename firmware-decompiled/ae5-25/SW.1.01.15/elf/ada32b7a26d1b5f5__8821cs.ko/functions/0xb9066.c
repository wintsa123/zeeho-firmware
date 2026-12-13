// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：rtw_halmac_write_logical_efuse
// 地址：0xb9066
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_write_logical_efuse(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + 0xcdc);
  iVar6 = *(int *)(iVar5 + 0x128);
  if (param_3 != 0) {
    puVar3 = (undefined1 *)(param_4 + -1);
    puVar4 = puVar3 + param_3;
    do {
      puVar2 = puVar3 + ((param_2 + 1) - param_4);
      puVar3 = puVar3 + 1;
      iVar1 = (**(code **)(iVar6 + 0x9c))(iVar5,puVar2,*puVar3);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    } while (puVar3 != puVar4);
  }
  return 0;
}
