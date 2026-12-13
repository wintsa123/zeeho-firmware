// 功能：功能未能确认；可见对 PDE_DATA、single_open_size 的调用。
// 名称：proc_scsi_host_open
// 地址：0xc059e988
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_scsi_host_open(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = PDE_DATA();
  single_open_size(param_2,0xc059e97d,uVar1,0x4000);
  return;
}
