// 功能：功能未能确认；可见函数指针操作。
// 名称：concat_suspend
// 地址：0xc05a8e94
// 组件：Linux
// 反编译器：Ghidra 12.2

int concat_suspend(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x238);
  if (iVar2 < 1) {
    iVar1 = 0;
  }
  else {
    iVar4 = 0;
    do {
      pcVar3 = *(code **)(*(int *)(*(int *)(param_1 + 0x23c) + iVar4 * 4) + 0xb4);
      iVar1 = 0;
      if (pcVar3 != (code *)0x0) {
        iVar1 = (*pcVar3)();
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar2 = *(int *)(param_1 + 0x238);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return iVar1;
}
