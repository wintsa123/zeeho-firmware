// 功能：实现 CsrBtAvAllocFragmentHead：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvAllocFragmentHead
// 地址：0x164104
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvAllocFragmentHead(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  if (*param_1 == 0) {
    puVar2 = (undefined4 *)CsrPmemAlloc(0x10);
    *param_1 = (int)puVar2;
    puVar2[2] = 0;
    iVar3 = *param_1;
    *puVar2 = param_2;
    *(undefined2 *)(puVar2 + 1) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
  }
  else {
    while (*(int *)(iVar3 + 8) != 0) {
      iVar3 = *(int *)(iVar3 + 8);
    }
    puVar2 = (undefined4 *)CsrPmemAlloc(0x10);
    *(undefined4 **)(iVar3 + 8) = puVar2;
    *puVar2 = param_2;
    *(undefined2 *)(puVar2 + 1) = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
