// 功能：实现 rtw_drv_proc_write：设置、写入或发送数据；调用 PDE_DATA，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_drv_proc_write
// 地址：0x88056
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_drv_proc_write(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = PDE_DATA(*(undefined4 *)(param_1 + 0x10));
  if (*(code **)(drv_proc_hdls + iVar1 * 0x14 + 0x10) == (code *)0x0) {
    uVar2 = 0xffffffe2;
  }
  else {
    uVar2 = (**(code **)(drv_proc_hdls + iVar1 * 0x14 + 0x10))(param_1,param_2,param_3,param_4,0);
  }
  return uVar2;
}
