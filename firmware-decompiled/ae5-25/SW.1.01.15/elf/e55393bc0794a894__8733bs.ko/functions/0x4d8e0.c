// 功能：实现 rtw_st_ctl_chk_reg_rule：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 4 处的函数指针间接调用。
// 名称：rtw_st_ctl_chk_reg_rule
// 地址：0x4d8e0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_st_ctl_chk_reg_rule
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  if ((*(code **)(param_1 + 4) == (code *)0x0) ||
     (iVar1 = (**(code **)(param_1 + 4))(param_2,param_3,param_4,param_5,param_6), iVar1 == 0)) {
    return 0;
  }
  return iVar1;
}
