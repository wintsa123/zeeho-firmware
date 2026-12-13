// 功能：功能未能确认；可见循环处理逻辑。
// 名称：NumCacheRecordsForInterfaceID
// 地址：0x15179c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int NumCacheRecordsForInterfaceID(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = (int *)(param_1 + 0x158);
  iVar2 = 0;
  do {
    piVar5 = piVar5 + 1;
    for (piVar4 = (int *)*piVar5; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      piVar3 = (int *)piVar4[2];
      while (piVar3 != (int *)0x0) {
        piVar1 = piVar3 + 7;
        piVar3 = (int *)*piVar3;
        if (*piVar1 == param_2) {
          iVar2 = iVar2 + 1;
        }
      }
    }
  } while (piVar5 != (int *)(param_1 + 0x924));
  return iVar2;
}
