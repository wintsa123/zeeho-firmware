// 功能：实现 pack：转换、编码或序列化数据；调用 gettimeofday、cal_chksum，返回处理结果。
// 名称：pack
// 地址：0x192600
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* pack(int) */

int pack(int param_1)

{
  int iVar1;

  iVar1 = datalen;
  sendpacket._6_2_ = SUB42(param_1,0);
  sendpacket[0] = 8;
  sendpacket[1] = 0;
  sendpacket._2_2_ = 0;
  sendpacket._4_2_ = SUB42(pid,0);
  nPid = pid & 0xffff;
  gettimeofday((timeval *)(sendpacket + 8),(__timezone_ptr_t)0x0);
  sendpacket._2_2_ = cal_chksum((ushort *)sendpacket,iVar1 + 8);
  return iVar1 + 8;
}
