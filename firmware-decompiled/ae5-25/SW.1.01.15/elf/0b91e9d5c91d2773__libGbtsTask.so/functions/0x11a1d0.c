// 功能：实现 CsrBtAvAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、av2InitInstanceData、filtersSetup、CsrStrDup，使用字符串 "av2_dump.raw"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvAppInit
// 地址：0x11a1d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvAppInit(undefined4 *param_1)

{
  int iVar1;
  void *__s;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x130);
  *param_1 = __s;
  Av2Instance = __s;
  memset(__s,0,0x130);
  av2InitInstanceData(__s);
  filtersSetup(__s);
  uVar2 = CsrStrDup("av2_dump.raw");
  *(undefined4 *)((int)__s + 300) = uVar2;
  startActivate(__s);
  startActivate(__s);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  startActivate(__s);
  return;
}
