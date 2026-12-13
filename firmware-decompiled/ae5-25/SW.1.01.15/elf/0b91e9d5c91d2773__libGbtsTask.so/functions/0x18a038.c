// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrBtScGetHighestAuthRequirement
// 地址：0x18a038
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018a080) */

void CsrBtScGetHighestAuthRequirement(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  bVar1 = false;
  iVar3 = *(int *)(param_1 + 0x34);
  do {
    if (iVar3 != 0) {
      iVar2 = iVar3 + 0xa0;
      do {
        if ((*(char *)(iVar3 + 8) != '\0') && ((int)((uint)*(ushort *)(iVar3 + 0xe) << 0x16) < 0)) {
          return;
        }
        iVar3 = iVar3 + 8;
      } while (iVar3 != iVar2);
    }
    if (bVar1) {
      return;
    }
    bVar1 = true;
    iVar3 = *(int *)(param_1 + 0x38);
  } while( true );
}
