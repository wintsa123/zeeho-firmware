// 功能：实现 CsrBtAvCmL2caRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvCmL2caRegisterCfmHandler
// 地址：0x1651a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001651e4) */

void CsrBtAvCmL2caRegisterCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  if (*(short *)(*(int *)(param_1 + 0x774) + 2) != 0x19) {
    return;
  }
  *(undefined4 *)(param_1 + 0x770) = 1;
  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8027;
  *(undefined1 *)(param_1 + 0x799) = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvMessagePut(CSR_BT_AV_IFACEQUEUE,puVar3);
  return;
}
