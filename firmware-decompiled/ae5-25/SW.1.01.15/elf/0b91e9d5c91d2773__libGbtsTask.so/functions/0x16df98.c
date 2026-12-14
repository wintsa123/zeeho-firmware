// 功能：实现 CsrBtAvrcpCtPasValTxtResHandler：处理相关业务逻辑；调用 block、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、ap_is_log_enable、get_log_level，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtPasValTxtResHandler
// 地址：0x16df98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00170876) */
/* WARNING: Removing unreachable block (ram,0x0017087a) */
/* WARNING: Removing unreachable block (ram,0x001708e8) */

void CsrBtAvrcpCtPasValTxtResHandler(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar5 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0xc);
  iVar3 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar6 + 2));
  iVar4 = CsrBtAvrcpCtUtilCheckRemoteRdy(iVar3,0x103,1);
  iVar2 = __stack_chk_guard;
  if (iVar4 == 0x8000) {
    if (iVar5 == __stack_chk_guard) {
      cVar1 = *(char *)(iVar6 + 3);
      iVar4 = *(int *)(iVar3 + 0xb0);
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,&DAT_002fd634,0x313058);
      }
      if (iVar4 != 0) {
        CsrBtAvrcpCtResetTransactionTimer(iVar4,200000);
        iVar5 = *(int *)(iVar4 + 0x10);
        *(undefined2 *)(iVar5 + 0xc) = 0x800c;
        *(undefined2 *)(iVar5 + 0xe) = 0x11;
      }
      iVar5 = CsrPmemAlloc(0xe);
      if (cVar1 == '\0') {
        uVar7 = 0x41;
      }
      else {
        uVar7 = 0x40;
      }
      CsrBtAvrcpDataVendorDataInsert(iVar5,*(undefined1 *)(iVar3 + 0x1f),0,0,uVar7,1);
      iVar4 = __stack_chk_guard;
      *(undefined1 *)(iVar5 + 0xd) = 0x16;
      if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrBtAvrcpControlDataSend(iVar3,0xe,iVar5);
      return;
    }
  }
  else if (iVar5 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
