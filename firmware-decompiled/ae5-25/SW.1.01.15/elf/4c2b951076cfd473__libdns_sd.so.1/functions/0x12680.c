// 功能：功能未能确认；可见对 strlen、DNSServiceRefDeallocate 的调用。
// 名称：DNSServiceGetAddrInfo
// 地址：0x12680
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceGetAddrInfo
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5,
              int param_6,undefined4 param_7)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_30 [4];
  int local_2c [2];

  if (((param_1 == (int *)0x0) || (param_5 == (char *)0x0)) || (param_6 == 0)) {
    iVar1 = -0x10004;
  }
  else {
    iVar1 = FUN_00011dd4(param_1,param_2,0xf,0x117ad,param_6,param_7);
    if (iVar1 == 0) {
      local_2c[0] = 0xc;
      sVar2 = strlen(param_5);
      local_2c[0] = sVar2 + 0xd;
      iVar1 = FUN_00011568(0xf,local_2c,auStack_30,*(int *)(*param_1 + 4) != 0,*param_1);
      if (iVar1 == 0) {
        DNSServiceRefDeallocate(*param_1);
        *param_1 = 0;
        iVar1 = -0x10003;
      }
      else {
        put_uint32(param_2,auStack_30);
        put_uint32(param_3,auStack_30);
        put_uint32(param_4,auStack_30);
        put_string(param_5,auStack_30);
        iVar1 = FUN_00011b14(iVar1,*param_1);
        if (iVar1 != 0) {
          DNSServiceRefDeallocate(*param_1);
          *param_1 = 0;
        }
      }
    }
  }
  return iVar1;
}
