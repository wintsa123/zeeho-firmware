// 功能：实现 rtw_wx_set_channel_plan：设置、写入或发送数据；调用 rtw_chplan_ioctl_input_mapping、rtw_set_channel_plan，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_wx_set_channel_plan
// 地址：0x75868
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_wx_set_channel_plan(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_a;

  uVar2 = *(undefined4 *)(param_1 + 0x480);
  local_a = (undefined2)*param_3;
  rtw_chplan_ioctl_input_mapping(&local_a,0);
  iVar1 = rtw_set_channel_plan(uVar2,(undefined1)local_a,0xff,1);
  uVar2 = 0;
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
