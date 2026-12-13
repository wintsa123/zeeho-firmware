// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：rtw_halmac_read_logical_efuse
// 地址：0xb9020
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_read_logical_efuse(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 local_19;

  iVar4 = *(int *)(param_1 + 0xcdc);
  iVar5 = *(int *)(iVar4 + 0x128);
  if (param_3 != 0) {
    puVar2 = (undefined1 *)(param_4 + -1);
    puVar3 = puVar2 + param_3;
    do {
      iVar1 = (**(code **)(iVar5 + 0xa4))(iVar4,puVar2 + ((param_2 + 1) - param_4),&local_19);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      puVar2 = puVar2 + 1;
      *puVar2 = local_19;
    } while (puVar2 != puVar3);
  }
  return 0;
}
