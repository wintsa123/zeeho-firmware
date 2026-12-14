// 功能：实现 _txgapk_reload_bb_registers_8733b：处理相关业务逻辑；调用 odm_set_bb_reg，包含循环遍历，读写参数对象字段。
// 名称：_txgapk_reload_bb_registers_8733b
// 地址：0x10b47c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_reload_bb_registers_8733b(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)(param_2 + -4);
  puVar2 = (undefined4 *)(param_3 + -4);
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    odm_set_bb_reg(param_1,*puVar1,0xffffffff,*puVar2);
  } while (puVar1 != (undefined4 *)(param_2 + 0x1c));
  return;
}
