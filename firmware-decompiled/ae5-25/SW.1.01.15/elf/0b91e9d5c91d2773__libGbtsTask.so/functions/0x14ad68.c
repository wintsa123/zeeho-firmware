// 功能：功能未能确认；可见循环处理逻辑。
// 名称：getNewSubInst
// 地址：0x14ad68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014ad9c) */

void getNewSubInst(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x28) == 0x10) {
      return;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x78;
  } while (iVar1 != 7);
  return;
}
