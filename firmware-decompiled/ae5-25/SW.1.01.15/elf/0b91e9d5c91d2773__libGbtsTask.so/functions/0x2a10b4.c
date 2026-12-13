// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrDspmOperatorMessageReqSizeof
// 地址：0x2a10b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002a110a) */

void CsrDspmOperatorMessageReqSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(byte *)(param_1 + 4) != 0) {
    iVar2 = *(int *)(param_1 + 8);
    iVar1 = iVar2 + ((*(byte *)(param_1 + 4) - 1 & 0xffff) + 1) * 8;
    do {
      while (*(short *)(iVar2 + 2) != 0) {
        iVar2 = iVar2 + 8;
        if (iVar2 == iVar1) {
          return;
        }
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != iVar1);
  }
  return;
}
