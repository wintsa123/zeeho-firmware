// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00024268
// 地址：0x24268
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00024268(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    iVar2 = *(int *)(iVar2 + 0xc);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  return iVar1;
}
