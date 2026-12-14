// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415731ac、FUN_41573268、FUN_41572f0c、FUN_414d7bdc、QHashData::freeNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415732c2
// 地址：0x415732c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415732c2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  QHashData *this;
  int iVar3;
  int iVar4;
  void *pvVar5;

  iVar3 = 0;
  if (*(int *)(*param_1 + 0xc) != 0) {
    FUN_415731ac();
    iVar3 = *(int *)(*param_1 + 0xc);
    piVar1 = (int *)FUN_41573268(param_1,param_2,0,*param_1,param_4);
    if (*piVar1 != *param_1) {
      do {
        iVar4 = *(int *)*piVar1;
        if (*param_1 == iVar4) {
          iVar2 = 0;
        }
        else {
          iVar2 = operator==((QString *)(iVar4 + 8),(QString *)((int *)*piVar1 + 2));
        }
        pvVar5 = (void *)*piVar1;
        FUN_41572f0c((int)pvVar5 + 0xc);
        FUN_414d7bdc((int)pvVar5 + 8);
        QHashData::freeNode((QHashData *)*param_1,pvVar5);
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
