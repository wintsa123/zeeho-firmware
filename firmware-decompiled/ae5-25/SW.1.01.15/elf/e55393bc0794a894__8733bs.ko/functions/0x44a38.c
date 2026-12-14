// 功能：实现 rtw_pm_set_lps：设置、写入或发送数据；调用 LeaveAllPowerSaveMode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_pm_set_lps
// 地址：0x44a38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_pm_set_lps(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  if (param_2 < 0xb) {
    if (*(byte *)(iVar2 + 0xc20) == param_2) {
      uVar1 = 0;
    }
    else {
      if (param_2 == 0) {
        LeaveAllPowerSaveMode(param_1);
      }
      else {
        *(undefined1 *)(iVar2 + 0xc1f) = 2;
      }
      *(char *)(iVar2 + 0xc20) = (char)param_2;
      *(bool *)(iVar2 + 0xc1e) = param_2 != 0;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
