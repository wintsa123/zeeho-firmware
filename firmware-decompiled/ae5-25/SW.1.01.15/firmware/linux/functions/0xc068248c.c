// 功能：打开/proc/net/ping文件：取PDE的net数据并用seq_open_net建立seq_file。
// 名称：ping_seq_open
// 地址：0xc068248c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ping_seq_open(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = PDE_DATA();
  seq_open_net(param_1,param_2,iVar1 + 0xc,8);
  return;
}
