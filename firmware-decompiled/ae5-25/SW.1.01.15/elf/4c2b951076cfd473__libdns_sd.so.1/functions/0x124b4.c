// 功能：实现 DNSServiceResolve：解析输入并执行相应处理流程；调用 FUN_00011dd4、strlen、FUN_00011568、DNSServiceRefDeallocate、put_uint32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DNSServiceResolve
// 地址：0x124b4
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceResolve(int *param_1,uint param_2,int param_3,char *param_4,char *param_5,
                     char *param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  undefined1 auStack_30 [4];
  int local_2c [2];

  if ((((param_1 == (int *)0x0) || (param_4 == (char *)0x0)) || (param_5 == (char *)0x0)) ||
     (((param_6 == (char *)0x0 || (param_7 == 0)) ||
      (((param_2 & 0x40000) != 0 && (0xfffffffa < param_3 - 1U && param_3 != -4)))))) {
    iVar1 = -0x10004;
  }
  else {
    iVar1 = FUN_00011dd4(param_1,param_2,7,0x11671,param_7,param_8);
    if (iVar1 == 0) {
      local_2c[0] = 8;
      sVar2 = strlen(param_4);
      local_2c[0] = sVar2 + 9;
      sVar3 = strlen(param_5);
      iVar1 = sVar3 + 1 + sVar2 + 9;
      local_2c[0] = iVar1;
      sVar2 = strlen(param_6);
      local_2c[0] = iVar1 + sVar2 + 1;
      iVar1 = FUN_00011568(7,local_2c,auStack_30,*(int *)(*param_1 + 4) != 0,*param_1);
      if (iVar1 == 0) {
        DNSServiceRefDeallocate(*param_1);
        *param_1 = 0;
        iVar1 = -0x10003;
      }
      else {
        put_uint32(param_2,auStack_30);
        put_uint32(param_3,auStack_30);
        put_string(param_4,auStack_30);
        put_string(param_5,auStack_30);
        put_string(param_6,auStack_30);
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
