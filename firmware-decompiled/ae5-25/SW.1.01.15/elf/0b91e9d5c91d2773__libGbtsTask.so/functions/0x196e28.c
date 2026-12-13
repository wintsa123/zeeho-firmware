// 功能：功能未能确认；可见循环处理逻辑。
// 名称：returnEmptyBnepIdIndex
// 地址：0x196e28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00196e5e) */

void returnEmptyBnepIdIndex(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(short *)(param_1 + 0x638) == 1) {
      return;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x30;
  } while (iVar1 != 8);
  return;
}
