// 功能：实现 rtw_halmac_write_physical_efuse：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xcdc、0x128、0x250。
// 名称：rtw_halmac_write_physical_efuse
// 地址：0xb8ed4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_write_physical_efuse(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_1 + 0xcdc);
  iVar7 = *(int *)(iVar6 + 0x128);
  if (*(int *)(iVar7 + 0x250) == 0) {
    uVar2 = 0xffffffff;
  }
  else if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    puVar4 = (undefined1 *)(param_4 + -1);
    puVar5 = puVar4 + param_3;
    do {
      puVar3 = puVar4 + ((param_2 + 1) - param_4);
      puVar4 = puVar4 + 1;
      iVar1 = (**(code **)(iVar7 + 0x250))(iVar6,puVar3,*puVar4);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    } while (puVar4 != puVar5);
    uVar2 = 0;
  }
  return uVar2;
}
