// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、CsrBtFread、CsrBtFclose、CsrSchedMessagePut、get_time_s，使用字符串 "%s %ld B/s len:%d"，并访问全局量 DAT_0047f254，根据条件分支处理。
// 名称：FUN_0014614c
// 地址：0x14614c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0014614c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined1 uVar10;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x1032) != '\x01') {
    uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 2);
    uVar7 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x20);
    if (uVar7 <= uVar9) {
      uVar9 = uVar7;
    }
    if (*(ushort *)(param_1 + 0x24) <= uVar9) {
      uVar9 = (uint)*(ushort *)(param_1 + 0x24);
    }
    uVar2 = CsrPmemAlloc(uVar9);
    if (uVar9 == 0) {
      uVar9 = *(uint *)(param_1 + 0x20);
      uVar8 = 0;
      iVar6 = 0;
    }
    else {
      iVar6 = CsrBtFread(uVar2,1,uVar9,*(undefined4 *)(param_1 + 0x18));
      uVar8 = (undefined2)iVar6;
      uVar9 = *(int *)(param_1 + 0x20) + iVar6;
      *(uint *)(param_1 + 0x20) = uVar9;
    }
    if (uVar9 < *(uint *)(param_1 + 0x1c)) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
      if (*(int *)(param_1 + 0x18) != 0) {
        CsrBtFclose();
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
    puVar3[2] = uVar8;
    *(undefined1 *)(puVar3 + 1) = uVar10;
    *(undefined4 *)(puVar3 + 4) = uVar2;
    *puVar3 = 4;
    CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar3);
    iVar4 = get_time_s();
    if (DAT_0047f254 == 0) {
      DAT_0047f258 = DAT_0047f258 + iVar6;
      DAT_0047f254 = iVar4;
    }
    else {
      DAT_0047f258 = DAT_0047f258 + iVar6;
      if (0 < iVar4 - DAT_0047f254) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          uVar2 = __aeabi_idiv(DAT_0047f258,iVar4 - DAT_0047f254);
          __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","sendopp",uVar2,iVar6);
        }
        DAT_0047f258 = 0;
        DAT_0047f254 = iVar4;
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
