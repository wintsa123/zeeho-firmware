// 功能：实现 rtw_xmit_entry：处理相关业务逻辑；调用 rtw_monitor_xmit_entry、rtw_mstat_update、_rtw_xmit_entry，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_xmit_entry
// 地址：0x7a158
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_xmit_entry(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(param_2 + 0x480) + 0x18);
  if (iVar2 < 0) {
    rtw_monitor_xmit_entry();
    uVar1 = 0;
  }
  else {
    rtw_mstat_update(2,0,*(undefined4 *)(param_1 + 0xac),iVar2,param_4);
    iVar2 = _rtw_xmit_entry(param_1,param_2);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 0x10;
    }
  }
  return uVar1;
}
