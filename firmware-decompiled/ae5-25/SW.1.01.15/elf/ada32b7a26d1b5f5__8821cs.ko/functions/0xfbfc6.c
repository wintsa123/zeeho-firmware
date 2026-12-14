// 功能：实现 _iqk_restore_mac_bb_8821c：处理相关业务逻辑；调用 odm_write_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_iqk_restore_mac_bb_8821c
// 地址：0xfbfc6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_restore_mac_bb_8821c
               (undefined4 param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)(param_4 + -4);
  puVar3 = (undefined4 *)(param_2 + -4);
  do {
    puVar3 = puVar3 + 1;
    puVar1 = puVar1 + 1;
    odm_write_4byte(param_1,*puVar1,*puVar3);
  } while (puVar1 != (undefined4 *)(param_4 + 8));
  if (param_6 != 0) {
    puVar1 = (undefined4 *)(param_5 + -4);
    puVar3 = (undefined4 *)(param_3 + -4);
    puVar2 = puVar1 + param_6;
    do {
      puVar3 = puVar3 + 1;
      puVar1 = puVar1 + 1;
      odm_write_4byte(param_1,*puVar1,*puVar3);
    } while (puVar1 != puVar2);
  }
  return;
}
