// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_4156f766
// 地址：0x4156f766
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156f766(int param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0xc) != 0) {
    iVar3 = 0;
    iVar2 = *(int *)(param_1 + 0xc);
    do {
      iVar1 = operator<((QString *)(iVar2 + 0xc),param_2);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 4);
        iVar3 = iVar2;
      }
      else {
        iVar1 = *(int *)(iVar2 + 8);
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
    if ((iVar3 != 0) && (iVar2 = operator<(param_2,(QString *)(iVar3 + 0xc)), iVar2 == 0)) {
      return iVar3;
    }
  }
  return 0;
}
