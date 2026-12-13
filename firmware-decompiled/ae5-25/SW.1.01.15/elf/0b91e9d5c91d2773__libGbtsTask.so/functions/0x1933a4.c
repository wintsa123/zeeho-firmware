// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrBtSdUtilEirValidate
// 地址：0x1933a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001933de) */

void CsrBtSdUtilEirValidate(int param_1,uint param_2)

{
  int iVar1;

  if (1 < param_2) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + *(byte *)(param_1 + iVar1) + 1;
    } while (iVar1 + 2U <= param_2);
  }
  return;
}
