// 功能：实现 rtw_phydm_priv_init：初始化、分配或创建对象并建立所需关联；调用 odm_cmn_info_init，读写参数对象字段。
// 名称：rtw_phydm_priv_init
// 地址：0xa6426
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_priv_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  *(int *)(iVar1 + 0x4178) = param_1;
  odm_cmn_info_init(iVar1 + 0x4178,0,4,0,param_4);
  return;
}
