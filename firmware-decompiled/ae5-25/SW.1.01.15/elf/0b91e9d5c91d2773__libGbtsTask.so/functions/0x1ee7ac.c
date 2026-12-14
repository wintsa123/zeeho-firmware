// 功能：实现 CsrBtConverterInit：初始化、分配或创建对象并建立所需关联；调用 block、CsrMsgConvInit、CsrBtAttConverterInit、CsrBtAvConverterInit、CsrBtAvrcpImagingConverterInit，操作全局量 DAT_00485c2c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtConverterInit
// 地址：0x1ee7ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0024b782) */

void CsrBtConverterInit(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar3 = __stack_chk_guard;
  CsrMsgConvInit();
  CsrBtAttConverterInit();
  CsrBtAvConverterInit();
  CsrBtAvrcpImagingConverterInit();
  CsrBtAvrcpConverterInit();
  CsrBtBslConverterInit();
  CsrBtCmConverterInit();
  CsrBtDhcpConverterInit();
  CsrBtGattConverterInit();
  CsrBtHfConverterInit();
  CsrBtHiddConverterInit();
  CsrBtHidhConverterInit();
  CsrBtHoghConverterInit();
  CsrBtIcmpConverterInit();
  CsrBtIpConverterInit();
  CsrBtLslConverterInit();
  CsrBtMapcConverterInit();
  CsrBtOpcConverterInit();
  CsrBtOpsConverterInit();
  CsrBtPacConverterInit();
  CsrBtScConverterInit();
  CsrBtSdConverterInit();
  CsrBtSppConverterInit();
  CsrBtUdpConverterInit();
  CsrBtDmConverterInit();
  CsrBtL2capConverterInit();
  CsrBtRfcommConverterInit();
  CsrBtSdcConverterInit();
  iVar2 = __stack_chk_guard;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar3 = CsrMsgConvFind();
  if (iVar3 == 0) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar4 = 0x105;
    *(undefined4 *)(puVar4 + 2) = 0x476438;
    *(undefined4 *)(puVar4 + 4) = 0;
    puVar1 = DAT_00485c2c;
    *(undefined4 *)(puVar4 + 6) = *DAT_00485c2c;
    *puVar1 = puVar4;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
