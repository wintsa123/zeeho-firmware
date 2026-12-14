// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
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
