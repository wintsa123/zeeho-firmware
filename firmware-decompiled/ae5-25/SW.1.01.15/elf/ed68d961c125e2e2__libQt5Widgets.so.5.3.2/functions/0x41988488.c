// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41987862、FUN_4198837c、FUN_419878ec、QHashData::freeNode、QHashData::hasShrunk，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41988488
// 地址：0x41988488
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41988488(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  QHashData *this;
  void *pvVar4;
  bool bVar5;
  undefined4 local_28;
  undefined4 uStack_24;

  local_28 = param_3;
  uStack_24 = param_2;
  piVar1 = (int *)FUN_41987862(param_1,&uStack_24,param_3,param_4,param_1,param_2);
  if (*(int *)(*piVar1 + 0xc) != 0) {
    FUN_4198837c();
    piVar3 = (int *)FUN_419878ec(piVar1,&local_28,0);
    if (*piVar3 != *piVar1) {
      do {
        pvVar4 = *(void **)*piVar3;
        if (pvVar4 == (void *)*piVar1) {
          bVar5 = false;
        }
        else {
          bVar5 = *(int *)((int)pvVar4 + 8) == ((undefined4 *)*piVar3)[2];
        }
        QHashData::freeNode((void *)*piVar1);
        *piVar3 = (int)pvVar4;
        this = (QHashData *)*piVar1;
        *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
      } while (bVar5);
      QHashData::hasShrunk(this);
    }
    if (*(int *)(*piVar1 + 0xc) != 0) {
      return;
    }
  }
  FUN_4198841c(param_1,&uStack_24);
  iVar2 = FUN_4186e0b6(*piVar1 + 8);
  if (iVar2 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*piVar1);
  }
  operator_delete(piVar1);
  return;
}
