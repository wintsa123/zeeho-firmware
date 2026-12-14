// 功能：实现 _iqk_restore_rf_8821c：处理相关业务逻辑；调用 odm_set_rf_reg，读写参数对象字段。
// 名称：_iqk_restore_rf_8821c
// 地址：0xfc010
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_restore_rf_8821c(undefined4 param_1,int param_2,uint *param_3)

{
  odm_set_rf_reg(param_1,0,0xef,0xfffff,0);
  odm_set_rf_reg(param_1,0,0xee,0xfffff,0);
  odm_set_rf_reg(param_1,0,0xdf,0xfffff,*param_3 & 0xffffffef);
  odm_set_rf_reg(param_1,0,0xde,0xfffff,param_3[1] & 0xffffffef);
  odm_set_rf_reg(param_1,0,*(undefined4 *)(param_2 + 8),0xfffff,param_3[2]);
  odm_set_rf_reg(param_1,0,*(undefined4 *)(param_2 + 0xc),0xfffff,param_3[3]);
  odm_set_rf_reg(param_1,0,1,0xfffff,param_3[4] & 0xfffffffe);
  return;
}
