// 功能：实现 DNSServiceEnumerateDomains：处理相关业务逻辑；调用 FUN_00011dd4、FUN_00011568、DNSServiceRefDeallocate、put_uint32、FUN_00011b14，操作全局量 LAB_00011ac8_1，根据条件分支处理，读写参数对象字段。
// 名称：DNSServiceEnumerateDomains
// 地址：0x12a08
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceEnumerateDomains
              (int *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_28 [4];
  undefined4 local_24 [2];

  if (((param_1 == (int *)0x0) || (param_4 == 0)) ||
     (-((param_2 << 0x18) >> 0x1f) - ((param_2 << 0x19) >> 0x1f) != 1)) {
    iVar1 = -0x10004;
  }
  else {
    iVar1 = FUN_00011dd4(param_1,param_2,4,&LAB_00011ac8_1,param_4,param_5);
    if (iVar1 == 0) {
      local_24[0] = 8;
      iVar1 = FUN_00011568(4,local_24,auStack_28,*(int *)(*param_1 + 4) != 0,*param_1);
      if (iVar1 == 0) {
        DNSServiceRefDeallocate(*param_1);
        *param_1 = 0;
        iVar1 = -0x10003;
      }
      else {
        put_uint32(param_2,auStack_28);
        put_uint32(param_3,auStack_28);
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
