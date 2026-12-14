// 功能：按类型与记录区间分配通话记录缓冲（每记录 0x144 字节）并发送 AT+PBDOWN=<类型+1>,<条数> 请求下载历史记录。
// 名称：BTPhoneMgr_BTPhonebook_loadHistoryLogData
// 地址：0x36ebc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_BTPhonebook_loadHistoryLogData
               (undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  size_t __size;
  int iVar3;
  int iVar4;

  uVar1 = bd_addr_reverse_to_str();
  iVar3 = param_3;
  iVar4 = param_4;
  bw_debug("[IF]\t","%s,%u,[%d->%d],%s","BTPhoneMgr_BTPhonebook_loadHistoryLogData",param_2,param_3,
           param_4,uVar1);
  if (param_2 - 1U < 4) {
    if (BTPhoneHistoryRecord != (void *)0x0) {
      free(BTPhoneHistoryRecord);
    }
    if (param_3 < param_4) {
      __size = (param_4 - param_3) * 0x144 + 0x144;
      BTPhoneHistoryRecord = malloc(__size);
      if ((BTPhoneHistoryRecord != (void *)0x0) ||
         (bw_debug(0,"%s,line:[%d],null!","BTPhoneMgr_BTPhonebook_loadHistoryLogData",0x5d,iVar3,
                   iVar4,uVar1), BTPhoneHistoryRecord != (void *)0x0)) {
        memset(BTPhoneHistoryRecord,0,__size);
        uVar2 = send_at_cmd("%s=%u,%d","AT+PBDOWN",param_2 + 1U & 0xff,(param_4 - param_3) + 1);
        return uVar2 >> 0x1f;
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}
