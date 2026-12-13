// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtCmLePhysicalLinkStatusReq_struct
// 地址：0x1b08bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtCmLePhysicalLinkStatusReq_struct
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
          undefined1 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14,param_2,&__DT_PLTGOT);
  bVar3 = iVar1 != __stack_chk_guard;
  *puVar2 = 0x125;
  *(undefined4 *)(puVar2 + 2) = param_1;
  *(undefined4 *)(puVar2 + 4) = param_2;
  *(undefined4 *)(puVar2 + 6) = param_3;
  *(undefined1 *)(puVar2 + 8) = param_4;
  *(undefined1 *)((int)puVar2 + 0x11) = param_5;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar2;
}
