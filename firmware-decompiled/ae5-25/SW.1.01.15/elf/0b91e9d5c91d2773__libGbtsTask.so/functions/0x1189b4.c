// 功能：处理 AvSecurityControlInd。
// 名称：handleAvSecurityControlInd
// 地址：0x1189b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvSecurityControlInd(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  bool bVar6;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,
                        "Security Control request received. Sending accept response\n");
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar4 = 0x1e;
  *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_2 + 2);
  uVar1 = *(undefined1 *)(param_2 + 3);
  *(undefined1 *)(puVar4 + 6) = 0;
  *(undefined1 *)((int)puVar4 + 3) = uVar1;
  uVar5 = *(undefined4 *)(param_2 + 8);
  bVar6 = iVar2 != __stack_chk_guard;
  puVar4[2] = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)(puVar4 + 4) = uVar5;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
  return;
}
