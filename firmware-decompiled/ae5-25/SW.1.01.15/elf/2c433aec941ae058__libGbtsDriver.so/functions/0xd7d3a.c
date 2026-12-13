// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d7d3a
// 地址：0xd7d3a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000d7d3a(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if ((iVar3 != 0) && (*(char *)((int)param_1 + 5) != '\0')) {
    iVar1 = 0;
    iVar2 = 0;
    if (*(char *)((int)param_1 + 5) != '\0') {
      do {
        if (param_2 == 1) {
          if (*(char *)(iVar1 * 8 + iVar3 + 6) != -1) goto LAB_000d7d64;
        }
        else if (*(byte *)(iVar1 * 8 + iVar3 + 7) >> 2 != 0) {
LAB_000d7d64:
          if (iVar2 != iVar1) {
            thunk_EXT_FUN_10099b24(iVar2 * 8 + iVar3,iVar1 * 8 + iVar3);
          }
          iVar2 = iVar2 + 1;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*(byte *)((int)param_1 + 5));
    }
    *(char *)((int)param_1 + 5) = (char)iVar2;
  }
  return;
}
