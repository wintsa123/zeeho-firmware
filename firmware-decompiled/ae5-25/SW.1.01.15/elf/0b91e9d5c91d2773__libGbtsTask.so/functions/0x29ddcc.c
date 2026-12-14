// 功能：实现 CsrConverterInit：初始化、分配或创建对象并建立所需关联；调用 block、CsrMsgConvInit、CsrFsalConverterInit、CsrIpEtherConverterInit、CsrIpIfconfigConverterInit，操作全局量 DAT_00485c2c，根据条件分支处理，读写参数对象字段。
// 名称：CsrConverterInit
// 地址：0x29ddcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a06ae) */

void CsrConverterInit(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar3 = __stack_chk_guard;
  CsrMsgConvInit();
  CsrFsalConverterInit();
  CsrIpEtherConverterInit();
  CsrIpIfconfigConverterInit();
  CsrIpSocketConverterInit();
  CsrTlsConverterInit();
  CsrDataStoreConverterInit();
  CsrEnvConverterInit();
  CsrAmConverterInit();
  CsrAppConverterInit();
  CsrBccmdConverterInit();
  CsrDhcpServerConverterInit();
  CsrFpConverterInit();
  CsrHciConverterInit();
  CsrHqConverterInit();
  CsrTftpConverterInit();
  CsrTmBluecoreConverterInit();
  CsrVmConverterInit();
  iVar2 = __stack_chk_guard;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar3 = CsrMsgConvFind();
  if (iVar3 == 0) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar4 = 0x610;
    *(undefined4 *)(puVar4 + 2) = 0x476eb4;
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
