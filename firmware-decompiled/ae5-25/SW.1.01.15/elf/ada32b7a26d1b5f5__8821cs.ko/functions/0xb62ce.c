// 功能：实现 sethwreg：处理相关业务逻辑；调用 _rtw_write8、rtl8821c_sethwreg，根据条件分支处理，返回处理结果。
// 名称：sethwreg
// 地址：0xb62ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 sethwreg(undefined4 param_1,int param_2,byte *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 == 0x22) {
    _rtw_write8(param_1,0x10250080,*param_3 & 0xc1,param_4,param_4);
    uVar1 = 1;
  }
  else {
    uVar1 = rtl8821c_sethwreg();
  }
  return uVar1;
}
