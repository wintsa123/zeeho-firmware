// 功能：实现 rtw_set_oper_ch：设置、写入或发送数据；调用 _rtw_get_current_time，根据条件分支处理，读写参数对象字段。
// 名称：rtw_set_oper_ch
// 地址：0x3db3e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_oper_ch(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  if (*(byte *)(iVar2 + 0xe8) != param_2) {
    uVar1 = _rtw_get_current_time();
    *(undefined4 *)(iVar2 + 0xec) = uVar1;
  }
  *(char *)(iVar2 + 0xe8) = (char)param_2;
  return;
}
