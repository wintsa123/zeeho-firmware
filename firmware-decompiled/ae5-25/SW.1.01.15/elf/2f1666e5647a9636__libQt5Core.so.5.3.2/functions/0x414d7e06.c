// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7d34、FUN_414d7cc0、FUN_414d7b48、FUN_414d7bbc、QHashData::freeNode，操作全局量 LAB_414d7e9a，根据条件分支处理，包含循环遍历。
// 名称：FUN_414d7e06
// 地址：0x414d7e06
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414d7e06(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  QHashData *this;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar3 = 0;
  if (*(int *)(*param_1 + 0xc) != 0) {
    FUN_414d7d34();
    iVar3 = *(int *)(*param_1 + 0xc);
    piVar1 = (int *)FUN_414d7cc0(param_1,param_2,0);
    if (*piVar1 != *param_1) {
      do {
        piVar5 = (int *)*piVar1;
        iVar4 = *piVar5;
        if (iVar4 == *param_1) {
LAB_414d7e9a:
          iVar2 = 0;
        }
        else {
          if (*(int *)(iVar4 + 8) != piVar5[2]) goto LAB_414d7e9a;
          iVar2 = FUN_414d7b48(iVar4 + 0xc,piVar5 + 3);
        }
        FUN_414d7bbc(piVar5 + 3);
        QHashData::freeNode((QHashData *)*param_1,piVar5);
        *piVar1 = iVar4;
        this = (QHashData *)*param_1;
        iVar4 = *(int *)(this + 0xc);
        *(int *)(this + 0xc) = iVar4 + -1;
      } while (iVar2 != 0);
      if (iVar4 + -1 <= *(int *)(this + 0x18) >> 3) {
        iVar4 = (int)*(short *)(this + 0x14);
        if (iVar4 < *(short *)(this + 0x16)) {
          iVar2 = *(short *)(this + 0x16) + -2;
          if (iVar4 < iVar2) {
            iVar4 = iVar2;
          }
          QHashData::rehash(this,iVar4);
        }
      }
    }
    iVar3 = iVar3 - *(int *)(*param_1 + 0xc);
  }
  return iVar3;
}
