// 功能：实现 _iqk_backup_rf_8821c：处理相关业务逻辑；调用 odm_get_rf_reg，包含循环遍历，读写参数对象字段。
// 名称：_iqk_backup_rf_8821c
// 地址：0xfbd86
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_backup_rf_8821c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = (undefined4 *)(param_3 + -4);
  puVar3 = (undefined4 *)(param_2 + -4);
  do {
    puVar2 = puVar2 + 1;
    uVar1 = odm_get_rf_reg(param_1,0,*puVar2,0xfffff,param_4);
    puVar3 = puVar3 + 1;
    *puVar3 = uVar1;
  } while ((undefined4 *)(param_3 + 0x10) != puVar2);
  return;
}
