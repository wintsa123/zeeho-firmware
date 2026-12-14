// 功能：实现 rtw_recv_indicatepkt：查询、读取或获取所需数据；调用 rtw_free_recvframe、rtw_os_recv_indicate_pkt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_recv_indicatepkt
// 地址：0x78f5c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_recv_indicatepkt(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 == 0) {
    rtw_free_recvframe(param_2,param_1 + 0x11dc,param_3,param_4,param_4);
  }
  else {
    rtw_os_recv_indicate_pkt(param_1,iVar1,param_2);
    *(undefined4 *)(param_2 + 8) = 0;
    rtw_free_recvframe(param_2,param_1 + 0x11dc);
  }
  return iVar1 != 0;
}
