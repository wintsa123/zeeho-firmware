// 功能：实现 DNSServiceBrowse：处理相关业务逻辑；调用 FUN_00011dd4、strlen、FUN_00011568、DNSServiceRefDeallocate、put_uint32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DNSServiceBrowse
// 地址：0x1273c
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceBrowse(int *param_1,undefined4 param_2,undefined4 param_3,char *param_4,char *param_5,
                    int param_6,undefined4 param_7)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  undefined4 uStack_28;
  char *local_24;

  if (((param_1 == (int *)0x0) || (param_4 == (char *)0x0)) || (param_6 == 0)) {
    iVar1 = -0x10004;
  }
  else {
    uStack_28 = param_3;
    local_24 = param_4;
    iVar1 = FUN_00011dd4(param_1,param_2,6,0x119d1,param_6,param_7);
    if (iVar1 == 0) {
      if (param_5 == (char *)0x0) {
        param_5 = "";
      }
      local_24 = (char *)0x8;
      sVar2 = strlen(param_4);
      local_24 = (char *)(sVar2 + 9);
      sVar3 = strlen(param_5);
      local_24 = (char *)(sVar2 + 9) + sVar3 + 1;
      iVar1 = FUN_00011568(6,&local_24,&uStack_28,*(int *)(*param_1 + 4) != 0,*param_1);
      if (iVar1 == 0) {
        DNSServiceRefDeallocate(*param_1);
        *param_1 = 0;
        iVar1 = -0x10003;
      }
      else {
        put_uint32(param_2,&uStack_28);
        put_uint32(param_3,&uStack_28);
        put_string(param_4,&uStack_28);
        put_string(param_5,&uStack_28);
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
