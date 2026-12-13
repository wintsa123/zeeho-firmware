// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：nextNode
// 地址：0x414fc0cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHashData::nextNode(QHashData::Node*) */

int * QHashData::nextNode(Node *param_1)

{
  int extraout_r1;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)param_1;
  piVar1 = piVar3;
  if (*piVar3 == 0) {
    iVar4 = piVar3[6];
    __aeabi_uidivmod(*(undefined4 *)(param_1 + 4),iVar4);
    iVar2 = 0;
    do {
      if (iVar2 == iVar4 - (extraout_r1 + 1)) {
        return piVar3;
      }
      iVar2 = iVar2 + 1;
      piVar1 = *(int **)(piVar3[1] + (extraout_r1 + 1) * 4 + -4 + iVar2 * 4);
    } while (piVar3 == piVar1);
  }
  return piVar1;
}
