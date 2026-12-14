// 功能：实现 rfc_init：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_init
// 地址：0x280dec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_init(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar1 = __stack_chk_guard;
  pvVar3 = (void *)CsrPmemAlloc(0x14);
  pvVar3 = memset(pvVar3,0,0x14);
  *param_1 = pvVar3;
  iVar2 = __stack_chk_guard;
  *(undefined2 *)((int)pvVar3 + 0xc) = 0xbfff;
  *(undefined4 *)((int)pvVar3 + 8) = 0;
  *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
