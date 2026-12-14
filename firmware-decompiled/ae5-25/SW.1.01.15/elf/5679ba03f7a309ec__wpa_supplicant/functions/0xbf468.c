// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getsockopt、ioctl，根据条件分支处理，返回处理结果。
// 名称：FUN_000bf468
// 地址：0xbf468
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000bf468(int param_1)

{
  bool bVar1;
  int iVar2;
  socklen_t local_14;
  int local_10;
  int local_c;

  local_14 = 4;
  local_10 = 0;
  iVar2 = getsockopt(param_1,1,7,&local_10,&local_14);
  if ((((iVar2 < 0) || (iVar2 = ioctl(param_1,0x5411,&local_c), iVar2 < 0)) || (local_10 < 1)) ||
     (local_c < 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = local_10 >> 1 < local_c;
  }
  return bVar1;
}
