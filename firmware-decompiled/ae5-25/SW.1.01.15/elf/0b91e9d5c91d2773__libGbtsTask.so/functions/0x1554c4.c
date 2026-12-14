// 功能：实现 CsrBtMapcGetMessageListingReqHandler：输出日志或调试信息；调用 CsrBtObexUtilAddApplicationParametersHeaderField、strlen、CsrUtf82Ucs2ByteString、CsrPmemFree、CsrPmemAlloc，使用字符串 "x-bt/MAP-msg-listing"，并访问全局量 DAT_00154401，根据条件分支处理。
// 名称：CsrBtMapcGetMessageListingReqHandler
// 地址：0x1554c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcGetMessageListingReqHandler(int param_1,int param_2)

{
  size_t sVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 local_40;
  undefined4 local_3c;
  char local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 local_34;
  undefined1 local_30;
  int local_2c;

  uVar3 = 0;
  local_40 = 0;
  local_2c = __stack_chk_guard;
  local_34 = 0x150b0d;
  local_30 = 0;
  local_3c = 0;
  if (*(int *)(param_2 + 0x34) == 0) {
    local_37 = (undefined1)*(undefined2 *)(param_2 + 8);
    local_38 = (char)((ushort)*(undefined2 *)(param_2 + 8) >> 8);
    uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_40,0,1,2,&local_38);
    local_37 = (undefined1)*(undefined2 *)(param_2 + 10);
    local_38 = (char)((ushort)*(undefined2 *)(param_2 + 10) >> 8);
    uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_40,uVar3,2,2,&local_38);
  }
  local_38 = *(char *)(param_2 + 0xc);
  if (local_38 != '\0') {
    uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_40,uVar3,0x13,1,&local_38);
  }
  uVar5 = *(undefined4 *)(param_2 + 0x10);
  local_35 = (undefined1)uVar5;
  local_38 = (char)((uint)uVar5 >> 0x18);
  local_36 = (undefined1)((uint)uVar5 >> 8);
  local_37 = (undefined1)((uint)uVar5 >> 0x10);
  uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_40,uVar3,0x10,4,&local_38);
  pcVar6 = *(char **)(param_2 + 0x34);
  if (pcVar6 == (char *)0x0) {
    local_38 = *(char *)(param_2 + 0x14);
    uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_40,uVar3,3,1,&local_38);
    pcVar6 = *(char **)(param_2 + 0x18);
    if (pcVar6 != (char *)0x0) {
      sVar1 = strlen(pcVar6);
      uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField
                        (&local_40,uVar3,4,sVar1 & 0xff,pcVar6);
    }
    pcVar6 = *(char **)(param_2 + 0x1c);
    if (pcVar6 != (char *)0x0) {
      sVar1 = strlen(pcVar6);
      uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField
                        (&local_40,uVar3,5,sVar1 & 0xff,pcVar6);
    }
    local_38 = *(char *)(param_2 + 0x20);
    uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_40,uVar3,6,1,&local_38);
    pcVar6 = *(char **)(param_2 + 0x24);
    if (pcVar6 != (char *)0x0) {
      sVar1 = strlen(pcVar6);
      uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField
                        (&local_40,uVar3,7,sVar1 & 0xff,pcVar6);
    }
    pcVar6 = *(char **)(param_2 + 0x28);
    if (pcVar6 != (char *)0x0) {
      sVar1 = strlen(pcVar6);
      uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField
                        (&local_40,uVar3,8,sVar1 & 0xff,pcVar6);
    }
    local_38 = *(char *)(param_2 + 0x2c);
    uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_40,uVar3,9,1,&local_38);
    pcVar6 = *(char **)(param_2 + 0x30);
    if (pcVar6 == (char *)0x0) {
      local_3c = CsrUtf82Ucs2ByteString(*(undefined4 *)(param_2 + 4));
    }
    else {
      sVar1 = strlen(pcVar6);
      uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField
                        (&local_40,uVar3,0x22,sVar1 & 0xff,pcVar6);
    }
  }
  else {
    sVar1 = strlen(pcVar6);
    uVar3 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_40,uVar3,0x24,sVar1 & 0xff,pcVar6);
  }
  *(undefined1 *)(param_1 + 0x30) = 0xff;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x34));
  puVar2 = (undefined1 *)CsrPmemAlloc(1);
  *(undefined1 **)(param_1 + 0x34) = puVar2;
  *puVar2 = 0;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x3c));
  puVar2 = (undefined1 *)CsrPmemAlloc(1);
  *(undefined1 **)(param_1 + 0x3c) = puVar2;
  *puVar2 = 0;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x40));
  puVar2 = (undefined1 *)CsrPmemAlloc(1);
  *(undefined1 **)(param_1 + 0x40) = puVar2;
  *puVar2 = 0;
  CsrPmemFree(*(undefined4 *)(param_2 + 4));
  CsrPmemFree(*(undefined4 *)(param_2 + 0x18));
  CsrPmemFree(*(undefined4 *)(param_2 + 0x1c));
  CsrPmemFree(*(undefined4 *)(param_2 + 0x24));
  CsrPmemFree(*(undefined4 *)(param_2 + 0x28));
  CsrPmemFree(*(undefined4 *)(param_2 + 0x30));
  CsrPmemFree(*(undefined4 *)(param_2 + 0x34));
  if (*(char *)(param_2 + 0x2d) == '\0') {
    uVar4 = 0xff;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(param_1 + 0x5a) = uVar4;
  ObexUtilGetRequestEx
            (*(undefined4 *)(param_1 + 0x28),&local_34,"x-bt/MAP-msg-listing",&local_3c,0,uVar3,
             &local_40,0,0,uVar4,&DAT_00154401,0);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
