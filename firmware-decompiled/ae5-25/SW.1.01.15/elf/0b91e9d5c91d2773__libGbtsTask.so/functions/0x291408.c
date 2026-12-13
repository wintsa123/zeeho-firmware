// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrPow
// 地址：0x291408
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029143e) */

void CsrPow(undefined4 param_1,uint param_2)

{
  uint uVar1;

  if ((param_2 != 0) && (1 < param_2)) {
    uVar1 = 1;
    do {
      uVar1 = uVar1 + 1;
    } while (uVar1 != param_2);
  }
  return;
}
