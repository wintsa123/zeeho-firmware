// 功能：实现 DNSServiceSetDefaultDomainForUser：设置、写入或发送数据；调用 strlen、FUN_00011dd4、FUN_00011568、DNSServiceRefDeallocate、put_uint32，根据条件分支处理，返回处理结果。
// 名称：DNSServiceSetDefaultDomainForUser
// 地址：0x1280c
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceSetDefaultDomainForUser(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  int local_1c [2];

  if (param_2 == (char *)0x0) {
    iVar2 = -0x10004;
  }
  else {
    sVar1 = strlen(param_2);
    local_1c[0] = sVar1 + 5;
    iVar2 = FUN_00011dd4(&local_24,0,0xc,0,0,0);
    if (iVar2 == 0) {
      iVar2 = FUN_00011568(0xc,local_1c,auStack_20,0,local_24);
      if (iVar2 == 0) {
        DNSServiceRefDeallocate(local_24);
        iVar2 = -0x10003;
      }
      else {
        put_uint32(param_1,auStack_20);
        put_string(param_2,auStack_20);
        iVar2 = FUN_00011b14(iVar2,local_24);
        DNSServiceRefDeallocate(local_24);
      }
    }
  }
  return iVar2;
}
