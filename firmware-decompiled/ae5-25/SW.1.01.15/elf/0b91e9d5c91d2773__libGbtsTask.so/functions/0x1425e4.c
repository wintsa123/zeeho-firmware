// 功能：实现 CsrBtSppAppStartDeactivate：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppAppStartDeactivate
// 地址：0x1425e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppStartDeactivate(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(4);
  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_1 + 0x12);
  *puVar4 = 2;
  puVar4[1] = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x14),0x10b,puVar4);
  return;
}
