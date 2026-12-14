// 功能：切换到上一个已分配的虚拟控制台：从当前或指定控制台递减编号，在 0-62 间循环查找可用 VC 并 set_console。
// 名称：fn_dec_console
// 地址：0xc055ca00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fn_dec_console(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = _DAT_c084861c;
  if (DAT_c081e7cc != -1) {
    iVar3 = DAT_c081e7cc;
  }
  iVar2 = iVar3 + -1;
  do {
    if (iVar2 == -1) {
      iVar2 = 0x3e;
    }
    iVar1 = vc_cons_allocated(iVar2);
  } while ((iVar1 == 0) && (iVar2 = iVar2 + -1, iVar3 != iVar2));
  set_console(iVar2);
  return;
}
