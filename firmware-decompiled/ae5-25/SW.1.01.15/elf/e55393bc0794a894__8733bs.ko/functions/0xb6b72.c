// 功能：实现 rtw_halmac_write_logical_efuse：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xd3c、0x104、0xffffffff。
// 名称：rtw_halmac_write_logical_efuse
// 地址：0xb6b72
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_write_logical_efuse(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + 0xd3c);
  iVar6 = *(int *)(iVar5 + 0x104);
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
