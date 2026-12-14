// 功能：实现 CsrBtUtilSdcInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdcInit
// 地址：0x28f108
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdcInit(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar3 = memset(__s,0,0x1c);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *puVar3 = param_2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
