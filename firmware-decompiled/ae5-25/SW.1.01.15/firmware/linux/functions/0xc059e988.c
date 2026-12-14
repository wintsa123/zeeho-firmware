// 功能：打开主机 scsi proc 文件：取 PDE 数据作为主机指针，用 single_open_size 挂接 seq 显示函数并分配 16KB 缓冲。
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
