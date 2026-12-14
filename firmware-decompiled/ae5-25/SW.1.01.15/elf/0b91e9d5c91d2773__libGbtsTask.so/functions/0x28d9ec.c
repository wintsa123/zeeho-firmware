// 功能：实现 CsrBtUtilBllCreateNewEntry：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtUtilBllCreateNewEntry
// 地址：0x28d9ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilBllCreateNewEntry(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  void *__s;
  undefined4 *puVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar2 = memset(__s,0,0x10);
  *puVar2 = param_2;
  *(undefined2 *)(puVar2 + 1) = param_3;
  if (param_1 != (undefined4 *)0x0) {
    for (puVar3 = param_1; (undefined4 *)puVar3[2] != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[2]) {
    }
    puVar3[2] = puVar2;
    puVar2[3] = puVar3;
    puVar2 = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
