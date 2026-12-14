// 功能：实现 CsrBtMapcGetConversationListingReqHandler：查询、读取或获取所需数据；调用 CsrBtObexUtilAddApplicationParametersHeaderField、strlen、CsrPmemFree、CsrPmemAlloc、ObexUtilGetRequestEx，使用字符串 "x-bt/MAP-convo-listing"，并访问全局量 DAT_00154ac9，根据条件分支处理。
// 名称：CsrBtMapcGetConversationListingReqHandler
// 地址：0x156598
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcGetConversationListingReqHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 local_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 local_34;
  undefined1 local_30;
  int local_2c;

  local_37 = (undefined1)*(undefined2 *)(param_2 + 2);
  local_2c = __stack_chk_guard;
  local_34 = 0x150b0d;
  local_30 = 0;
  local_38 = (undefined1)((ushort)*(undefined2 *)(param_2 + 2) >> 8);
  local_3c = 0;
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_3c,0,1,2,&local_38);
  local_37 = (undefined1)*(undefined2 *)(param_2 + 4);
  local_38 = (undefined1)((ushort)*(undefined2 *)(param_2 + 4) >> 8);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_3c,uVar1,2,2,&local_38);
  pcVar6 = *(char **)(param_2 + 8);
  if (pcVar6 != (char *)0x0) {
    sVar2 = strlen(pcVar6);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_3c,uVar1,0x1f,sVar2 & 0xff,pcVar6);
  }
  pcVar6 = *(char **)(param_2 + 0xc);
  if (pcVar6 != (char *)0x0) {
    sVar2 = strlen(pcVar6);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_3c,uVar1,0x20,sVar2 & 0xff,pcVar6);
  }
  local_38 = *(undefined1 *)(param_2 + 0x10);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_3c,uVar1,6,1,&local_38);
  pcVar6 = *(char **)(param_2 + 0x14);
  if (pcVar6 != (char *)0x0) {
    sVar2 = strlen(pcVar6);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_3c,uVar1,7,sVar2 & 0xff,pcVar6);
  }
  pcVar6 = *(char **)(param_2 + 0x18);
  if (pcVar6 != (char *)0x0) {
    sVar2 = strlen(pcVar6);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_3c,uVar1,0x22,sVar2 & 0xff,pcVar6);
  }
  uVar5 = *(undefined4 *)(param_2 + 0x1c);
  local_35 = (undefined1)uVar5;
  local_38 = (undefined1)((uint)uVar5 >> 0x18);
  local_37 = (undefined1)((uint)uVar5 >> 0x10);
  local_36 = (undefined1)((uint)uVar5 >> 8);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_3c,uVar1,0x26,4,&local_38);
  CsrPmemFree(*(undefined4 *)(param_1 + 0x34));
  puVar3 = (undefined1 *)CsrPmemAlloc(1);
  *(undefined1 **)(param_1 + 0x34) = puVar3;
  *puVar3 = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x3c));
  puVar3 = (undefined1 *)CsrPmemAlloc(1);
  *(undefined1 **)(param_1 + 0x3c) = puVar3;
  *puVar3 = 0;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x54));
  puVar3 = (undefined1 *)CsrPmemAlloc(1);
  *(undefined1 **)(param_1 + 0x54) = puVar3;
  *puVar3 = 0;
  CsrPmemFree(*(undefined4 *)(param_2 + 8));
  CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
  CsrPmemFree(*(undefined4 *)(param_2 + 0x14));
  CsrPmemFree(*(undefined4 *)(param_2 + 0x18));
  if (*(char *)(param_2 + 0x20) == '\0') {
    uVar4 = 0xff;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(param_1 + 0x5a) = uVar4;
  ObexUtilGetRequestEx
            (*(undefined4 *)(param_1 + 0x28),&local_34,"x-bt/MAP-convo-listing",0,0,uVar1,&local_3c,
             0,0,uVar4,&DAT_00154ac9,0);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
