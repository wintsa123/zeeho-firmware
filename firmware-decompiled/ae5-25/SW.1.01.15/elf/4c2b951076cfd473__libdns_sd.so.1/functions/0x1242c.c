// 功能：实现 DNSServiceGetPID：查询、读取或获取所需数据；调用 FUN_00011dd4、FUN_00011568、DNSServiceRefDeallocate、put_uint16、FUN_00011b14，根据条件分支处理，返回处理结果。
// 名称：DNSServiceGetPID
// 地址：0x1242c
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceGetPID(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  int local_20 [2];

  local_20[1] = 4;
  iVar1 = FUN_00011dd4(local_20,0,0x11,0,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_00011568(0x11,local_20 + 1,auStack_24,0,local_20[0]);
    if (iVar1 == 0) {
      DNSServiceRefDeallocate(local_20[0]);
      iVar1 = -0x10003;
    }
    else {
      put_uint16(param_1,auStack_24);
      iVar1 = FUN_00011b14(iVar1,local_20[0]);
      if ((iVar1 == 0) &&
         (iVar2 = FUN_00011510(*(undefined4 *)(local_20[0] + 8),param_2,4), iVar2 < 0)) {
        DNSServiceRefDeallocate(local_20[0]);
        return -0x1001b;
      }
      DNSServiceRefDeallocate(local_20[0]);
    }
  }
  return iVar1;
}
