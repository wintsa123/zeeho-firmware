// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_4191c044
// 地址：0x4191c044
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191c044(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if (iVar2 == *(int *)(param_1 + 0x18)) {
      return param_1;
    }
    iVar2 = iVar2 + 1;
    iVar1 = *(int *)(*(int *)(param_1 + 4) + -4 + iVar2 * 4);
  } while (param_1 == iVar1);
  return iVar1;
}
