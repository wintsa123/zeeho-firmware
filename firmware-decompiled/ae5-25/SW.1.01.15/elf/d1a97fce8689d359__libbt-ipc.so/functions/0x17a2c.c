// 功能：功能未能确认；可见循环处理逻辑。
// 名称：addr_is_zero
// 地址：0x17a2c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017a62) */
/* addr_is_zero(BTAddr_ const*) */

void addr_is_zero(BTAddr_ *param_1)

{
  BTAddr_ *pBVar1;

  if (param_1 != (BTAddr_ *)0x0) {
    pBVar1 = param_1 + -1;
    do {
      pBVar1 = pBVar1 + 1;
      if (*pBVar1 != (BTAddr_)0x0) {
        return;
      }
    } while (pBVar1 != param_1 + 5);
  }
  return;
}
