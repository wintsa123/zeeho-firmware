// 功能：实现 CsrMsgConvInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，操作全局量 DAT_00485c2c、DAT_002b68f9，根据条件分支处理。
// 名称：CsrMsgConvInit
// 地址：0x2b6ae4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMsgConvInit(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = DAT_00485c2c;
  if (DAT_00485c2c == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)CsrPmemAlloc(0x14);
    *puVar2 = 0;
    DAT_00485c2c = puVar2;
    puVar2[2] = &DAT_002b68f9;
    puVar2[3] = 0x2b67e1;
    puVar2[4] = &DAT_002b6899;
    puVar2[1] = &DAT_002b6835;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
