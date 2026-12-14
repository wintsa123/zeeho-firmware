// 功能：实现 rtw_division64：处理相关业务逻辑；调用 __aeabi_uidiv、__do_div64，根据条件分支处理，返回处理结果。
// 名称：rtw_division64
// 地址：0x67f12
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined8 rtw_division64(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  if (param_2 == 0) {
    uVar1 = __aeabi_uidiv(param_1,param_3);
    uVar2 = 0;
  }
  else {
    __do_div64(param_1,param_2);
    uVar1 = extraout_r2;
    uVar2 = extraout_r3;
  }
  return CONCAT44(uVar2,uVar1);
}
