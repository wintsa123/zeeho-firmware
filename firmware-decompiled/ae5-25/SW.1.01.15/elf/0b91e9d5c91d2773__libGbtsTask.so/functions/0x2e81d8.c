// 功能：实现 CsrBtHoghInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrCmnListInit，操作全局量 UNK_002e766d、UNK_002e77ad，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghInit
// 地址：0x2e81d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghInit(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x20);
  puVar3 = memset(__s,0,0x20);
  *param_1 = puVar3;
  *(undefined1 *)(puVar3 + 1) = 1;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 0xe) = 0;
  *puVar3 = 0xffff;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrCmnListInit(puVar3 + 2,0,&UNK_002e766d,&UNK_002e77ad);
  return;
}
