// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41890562、FUN_41890724、QHashData::freeNode、QHashData::hasShrunk，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4189077e
// 地址：0x4189077e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4189077e(int *param_1,undefined4 param_2)

{
  int *piVar1;
  QHashData *this;
  int iVar2;
  void *pvVar3;
  bool bVar4;

  iVar2 = 0;
  if (*(int *)(*param_1 + 0xc) != 0) {
    FUN_41890562();
    iVar2 = *(int *)(*param_1 + 0xc);
    piVar1 = (int *)FUN_41890724(param_1,param_2,0);
    if (*piVar1 != *param_1) {
      do {
        pvVar3 = *(void **)*piVar1;
        if (pvVar3 == (void *)*param_1) {
          bVar4 = false;
        }
        else {
          bVar4 = *(int *)((int)pvVar3 + 8) == ((undefined4 *)*piVar1)[2];
        }
        QHashData::freeNode((void *)*param_1);
        *piVar1 = (int)pvVar3;
        this = (QHashData *)*param_1;
        *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
      } while (bVar4);
      QHashData::hasShrunk(this);
    }
    iVar2 = iVar2 - *(int *)(*param_1 + 0xc);
  }
  return iVar2 != 0;
}
