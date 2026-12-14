// 功能：实现 DNSServiceRefDeallocate：处理相关业务逻辑；调用 syslog、close、FUN_00011960、FUN_00011568、ConvertHeaderBytes，使用字符串 "dnssd_clientstub DNSServiceRefDeallocate call…"，根据条件分支处理，包含循环遍历。
// 名称：DNSServiceRefDeallocate
// 地址：0x12298
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void DNSServiceRefDeallocate
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *__ptr;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_18;
  undefined4 local_14;

  uStack_18 = param_3;
  local_14 = param_4;
  if (param_1 == (undefined4 *)0x0) {
    syslog(4,"dnssd_clientstub DNSServiceRefDeallocate called with NULL DNSServiceRef",param_3,
           param_4,0);
  }
  else {
    uVar2 = param_1[2];
    if (((int)uVar2 < 0) || ((uVar2 ^ param_1[3]) != 0x12345678)) {
      syslog(4,
             "dnssd_clientstub DNSServiceRefDeallocate called with invalid DNSServiceRef %p %08X %08X"
             ,param_1,uVar2,param_1[3]);
    }
    else {
      if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
        *(undefined4 *)param_1[9] = 0;
      }
      puVar4 = (undefined4 *)param_1[1];
      if (puVar4 == (undefined4 *)0x0) {
        close(param_1[2]);
        do {
          puVar4 = (undefined4 *)*param_1;
          if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
            *(undefined4 *)param_1[9] = 0;
          }
          FUN_00011960();
          param_1 = puVar4;
        } while (puVar4 != (undefined4 *)0x0);
      }
      else {
        puVar1 = (undefined4 *)*puVar4;
        while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
          if (param_1 == puVar3) {
            local_14 = 0;
            __ptr = (void *)FUN_00011568(0x3f,&local_14,&uStack_18,0,param_1,param_2);
            if (__ptr != (void *)0x0) {
              ConvertHeaderBytes();
              FUN_00011608(param_1[2],__ptr,local_14);
              free(__ptr);
            }
            *puVar4 = *param_1;
            FUN_00011960(param_1);
            return;
          }
          puVar4 = puVar3;
          puVar1 = (undefined4 *)*puVar3;
        }
      }
    }
  }
  return;
}
