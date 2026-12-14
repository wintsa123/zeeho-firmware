// 功能：实现 CsrBtScReadLocalOobExtendedDataCfmSend：查询、读取或获取所需数据；调用 CsrPmemAlloc、memset、CsrMemDup、ap_is_log_enable、get_log_level，使用字符串 "BtScReadLocalOobExtendedDataCfmSend oobHashC2…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScReadLocalOobExtendedDataCfmSend
// 地址：0x188b28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScReadLocalOobExtendedDataCfmSend
               (undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined4 param_4,
               int param_5,int param_6,int param_7,int param_8,undefined2 param_9,
               undefined2 param_10)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x28);
  puVar2 = memset(__s,0,0x28);
  *puVar2 = 0x800f;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar2 + 2) = *param_2;
  *(undefined4 *)(puVar2 + 4) = uVar4;
  *(undefined1 *)(puVar2 + 6) = param_3;
  *(undefined4 *)(puVar2 + 8) = param_4;
  if (param_5 != 0) {
    uVar4 = CsrMemDup(param_5,0x10);
    *(undefined4 *)(puVar2 + 10) = uVar4;
  }
  if (param_6 != 0) {
    uVar4 = CsrMemDup(param_6,0x10);
    *(undefined4 *)(puVar2 + 0xc) = uVar4;
  }
  if (param_7 != 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      uVar4 = CsrMemDup(param_7,0x10);
      *(undefined4 *)(puVar2 + 0xe) = uVar4;
    }
    else {
      __android_log_print(4,&DAT_002fd634,"BtScReadLocalOobExtendedDataCfmSend oobHashC256");
      uVar4 = CsrMemDup(param_7,0x10);
      *(undefined4 *)(puVar2 + 0xe) = uVar4;
    }
  }
  if (param_8 != 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"BtScReadLocalOobExtendedDataCfmSend oobRandR256");
    }
    uVar4 = CsrMemDup(param_8,0x10);
    *(undefined4 *)(puVar2 + 0x10) = uVar4;
  }
  iVar3 = __stack_chk_guard;
  puVar2[0x13] = param_10;
  puVar2[0x12] = param_9;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x102,puVar2);
  return;
}
