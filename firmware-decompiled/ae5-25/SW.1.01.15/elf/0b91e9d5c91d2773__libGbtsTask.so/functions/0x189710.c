// 功能：实现 CsrBtScReadLocalOobExtendedDataReqHandler：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_00189618、CsrBtScReadLocalOobDataCfmSend，使用字符串 "BtScReadLocalOobExtendedDataReqHandle:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScReadLocalOobExtendedDataReqHandler
// 地址：0x189710
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScReadLocalOobExtendedDataReqHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtScReadLocalOobExtendedDataReqHandle:%d",
                        *(undefined1 *)(param_1 + 2));
  }
  if (*(char *)(param_1 + 2) == '\x01') {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(int *)(iVar2 + 4) == 1) {
      FUN_00189618(auStack_2c);
      CsrBtScReadLocalOobDataCfmSend
                (*(undefined2 *)(iVar2 + 2),param_1 + 6,0,1,auStack_2c,0,0,0,0,0x21);
    }
    else {
      uVar1 = *(undefined2 *)(iVar2 + 2);
      *(undefined1 *)(param_1 + 0x16) = 0;
      *(undefined1 *)(param_1 + 2) = 7;
      *param_1 = uVar1;
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(8);
    uVar4 = *(undefined4 *)(iVar2 + 4);
    *puVar3 = 0x4b;
    *(undefined4 *)(puVar3 + 2) = uVar4;
    CsrBtCmPutMessageDownstream();
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
