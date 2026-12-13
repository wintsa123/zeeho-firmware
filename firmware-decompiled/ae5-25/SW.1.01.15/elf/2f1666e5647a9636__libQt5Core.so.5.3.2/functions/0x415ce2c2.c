// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_415ce2c2
// 地址：0x415ce2c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415ce2c2(int *param_1,QString *param_2,QString *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar3 = *param_1;
  iVar5 = *(int *)(iVar3 + 0xc);
  piVar1 = (int *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4);
  do {
    piVar4 = piVar1;
    if (piVar4 == (int *)(iVar3 + 0x10 + iVar5 * 4)) {
      return 0;
    }
    iVar2 = operator==((QString *)*piVar4,param_3);
    piVar1 = piVar4 + 1;
  } while ((iVar2 == 0) || (iVar2 = operator==((QString *)(*piVar4 + 4),param_2), iVar2 == 0));
  return iVar2;
}
