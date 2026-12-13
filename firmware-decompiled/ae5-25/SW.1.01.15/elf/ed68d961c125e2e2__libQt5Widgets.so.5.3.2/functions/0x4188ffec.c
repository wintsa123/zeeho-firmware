// 功能：功能未能确认；可见对 QHashData::freeNode、QHashData::hasShrunk 的调用。
// 名称：FUN_4188ffec
// 地址：0x4188ffec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4188ffec(int *param_1,undefined4 param_2)

{
  int *piVar1;
  QHashData *this;
  int iVar2;
  void *pvVar3;
  bool bVar4;

  iVar2 = 0;
  if (*(int *)(*param_1 + 0xc) != 0) {
    FUN_4188ff58();
    iVar2 = *(int *)(*param_1 + 0xc);
    piVar1 = (int *)FUN_4188ffa8(param_1,param_2,0);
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
  return iVar2;
}
