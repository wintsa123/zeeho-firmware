// 功能：实现 rtw_access_ctrl：处理相关业务逻辑；调用 _rtw_access_ctrl，根据条件分支处理。
// 名称：rtw_access_ctrl
// 地址：0x4e9f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_access_ctrl(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _rtw_access_ctrl(param_1,0,param_2,param_4,param_4);
  if ((iVar1 == 0) || (iVar1 = _rtw_access_ctrl(param_1,1,param_2), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
