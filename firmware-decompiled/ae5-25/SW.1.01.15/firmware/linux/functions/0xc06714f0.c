// 功能：打开 IPv4 raw 序列文件：绑定 raw_seq_start 操作表与 raw_v4_hashinfo 哈希信息。
// 名称：raw_v4_seq_open
// 地址：0xc06714f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int raw_v4_seq_open(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = seq_open_net(param_1,param_2,&PTR_raw_seq_start_1_c06f9a3c,8);
  if (-1 < iVar1) {
    iVar1 = 0;
    *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x78) + 0x48) + 4) = 0xc084d240;
  }
  return iVar1;
}
