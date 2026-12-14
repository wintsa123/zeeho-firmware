// 功能：实现 DNSServiceAddRecord：设置、写入或发送数据；调用 syslog、FUN_00011568、put_uint32、put_uint16、put_rdata，使用字符串 "dnssd_clientstub DNSServiceAddRecord called w…"，根据条件分支处理，包含循环遍历。
// 名称：DNSServiceAddRecord
// 地址：0x12c8c
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined4
DNSServiceAddRecord(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                   ushort param_5,int param_6,undefined4 param_7)

{
  undefined4 uVar1;
  void *__ptr;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int local_30;
  undefined1 auStack_2c [8];

  uVar7 = (uint)param_5;
  local_30 = 0;
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || ((param_6 == 0 && (uVar7 != 0)))) {
    syslog(4,"dnssd_clientstub DNSServiceAddRecord called with NULL parameter");
    uVar1 = 0xfffefffc;
  }
  else {
    if (*(int *)(param_1 + 0x18) == 5) {
      uVar4 = *(uint *)(param_1 + 8);
      if ((-1 < (int)uVar4) && ((uVar4 ^ *(uint *)(param_1 + 0xc)) == 0x12345678)) {
        local_30 = uVar7 + 0xc;
        *param_2 = 0;
        __ptr = (void *)FUN_00011568(10,&local_30,auStack_2c,1,param_1);
        if (__ptr != (void *)0x0) {
          put_uint32(param_3,auStack_2c);
          put_uint16(param_4,auStack_2c);
          put_uint16(uVar7,auStack_2c);
          put_rdata(uVar7,param_6,auStack_2c);
          put_uint32(param_7,auStack_2c);
          puVar2 = malloc(0x20);
          if (puVar2 != (undefined4 *)0x0) {
            iVar5 = *(int *)(param_1 + 0x1c);
            puVar2[1] = 0;
            puVar2[2] = 0;
            puVar2[7] = param_1;
            *(int *)(param_1 + 0x1c) = iVar5 + 1;
            puVar2[4] = iVar5;
            *param_2 = puVar2;
            *puVar2 = 0;
            *(int *)((int)__ptr + 0x18) = iVar5;
            puVar3 = (undefined4 *)(param_1 + 0x34);
            for (puVar6 = *(undefined4 **)(param_1 + 0x34); puVar6 != (undefined4 *)0x0;
                puVar6 = (undefined4 *)*puVar6) {
              puVar3 = puVar6;
            }
            *puVar3 = puVar2;
            uVar1 = FUN_00011b14(__ptr,param_1);
            return uVar1;
          }
          free(__ptr);
        }
        return 0xfffefffd;
      }
      syslog(4,"dnssd_clientstub DNSServiceAddRecord called with invalid DNSServiceRef %p %08X %08X"
             ,param_1,uVar4,*(uint *)(param_1 + 0xc));
    }
    else {
      syslog(4,
             "dnssd_clientstub DNSServiceAddRecord called with non-DNSServiceRegister DNSServiceRef %p %d"
             ,param_1);
    }
    uVar1 = 0xfffefffb;
  }
  return uVar1;
}
