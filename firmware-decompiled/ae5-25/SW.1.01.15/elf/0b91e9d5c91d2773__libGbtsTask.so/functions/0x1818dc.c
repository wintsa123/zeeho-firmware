// 功能：实现 CsrBtSppConnectedStateCmDisconnectIndHandler：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrMessageQueuePush、CsrBtCmLogicalChannelTypeReq_struct，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppConnectedStateCmDisconnectIndHandler
// 地址：0x1818dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateCmDisconnectIndHandler(int param_1)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined2 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = *(char *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtSppConnectedStateCmDisconnectIndHandler");
    cVar2 = *(char *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (cVar2 == '\x01') {
    CsrMessageQueuePush(param_1 + 0x48,0x104,*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
    goto LAB_00181958;
  }
  iVar3 = *(int *)(param_1 + 0x4c);
  CsrBtCmLogicalChannelTypeReq_struct
            (0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
             *(undefined4 *)(param_1 + 0x28));
  CsrBtCmMsgTransport();
  *(undefined1 *)(param_1 + 6) = 1;
  if (*(short *)(param_1 + 0x22) == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    if (*(char *)(param_1 + 0xae) != '\0') goto LAB_0018197a;
LAB_00181934:
    cVar2 = *(char *)(param_1 + 0xe);
  }
  else {
    *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + -1;
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    if (*(char *)(param_1 + 0xae) == '\0') goto LAB_00181934;
LAB_0018197a:
    puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
    CsrBtPortParDefault(&local_30);
    *puVar4 = 0x8007;
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_1 + 0x2e);
    *(undefined4 *)(puVar4 + 3) = local_30;
    *(undefined4 *)(puVar4 + 5) = uStack_2c;
    puVar4[7] = local_28;
    uVar1 = *(undefined2 *)(param_1 + 4);
    puVar4[8] = 2;
    puVar4[9] = 0xe;
    puVar4[2] = uVar1;
    FUN_00180710(param_1,param_1 + 2,puVar4);
    *(undefined1 *)(param_1 + 0xae) = 0;
    cVar2 = *(char *)(param_1 + 0xe);
  }
  if (cVar2 == '\x01') {
    CsrBtPortParDefault(&local_30);
    if (*(char *)(param_1 + 0x9e) == '\0') {
      FUN_00180338(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x9e) = 0;
      FUN_00180260(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0,
                   local_30,uStack_2c,local_28,3,0xc);
      *(undefined1 *)(param_1 + 0xe) = 0;
      if (*(short *)(param_1 + 0x22) != 0) {
        *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + -1;
      }
    }
  }
  else {
    if (*(char *)(param_1 + 0x9e) == '\0') {
      FUN_0018077c(param_1,*(undefined2 *)(iVar3 + 10),*(undefined2 *)(iVar3 + 0xc),
                   *(undefined1 *)(iVar3 + 9));
    }
    else {
      *(undefined1 *)(param_1 + 0x9e) = 0;
      FUN_0018077c(param_1,3,0xc);
    }
    *(undefined1 *)(param_1 + 0xe) = 0;
  }
LAB_00181958:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
