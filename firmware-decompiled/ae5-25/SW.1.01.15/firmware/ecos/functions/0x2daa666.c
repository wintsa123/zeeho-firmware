// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02daa666
// 地址：0x2daa666
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02daa666(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(param_1 + (iVar1 + 0xbf9e) * 4) == 0) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x80);
  return -1;
}
