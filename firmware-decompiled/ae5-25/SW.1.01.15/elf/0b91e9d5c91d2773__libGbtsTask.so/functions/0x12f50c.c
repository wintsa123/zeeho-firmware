// 功能：功能未能确认；可见循环处理逻辑。
// 名称：fix_sqrt
// 地址：0x12f50c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012f54a) */

void fix_sqrt(uint param_1)

{
  uint uVar1;
  int iVar3;
  int iVar2;
  uint uVar4;
  int iVar5;

  uVar1 = 0;
  iVar5 = 0x10;
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 2;
    uVar4 = param_1 >> 0x1e;
    param_1 = param_1 << 2;
    uVar1 = uVar4 + uVar1 * 4;
    uVar4 = iVar3 * 4 + 1;
    if (uVar4 <= uVar1) {
      uVar1 = uVar1 - uVar4;
      iVar2 = iVar2 + 1;
    }
    iVar5 = iVar5 + -1;
    iVar3 = iVar2;
  } while (iVar5 != 0);
  return;
}
