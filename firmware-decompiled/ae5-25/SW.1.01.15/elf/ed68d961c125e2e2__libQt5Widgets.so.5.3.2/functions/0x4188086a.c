// 功能：实现 clipToEffectiveMask：处理相关业务逻辑；调用 QWidgetPrivate::clipToEffectiveMask、FUN_4188a938、QRegion::QRegion、FUN_41876aee、QRegion::~QRegion，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：clipToEffectiveMask
// 地址：0x4188086a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::clipToEffectiveMask(QRegion&) const */

void __thiscall QWidgetPrivate::clipToEffectiveMask(QWidgetPrivate *this,QRegion *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar4 = *(int *)(this + 4);
  local_30 = 0;
  uStack_2c = 0;
  if (*(int *)(this + 0x68) == 0) {
    iVar2 = iVar4;
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar4 + 4) + 8);
    local_28 = *(undefined4 *)(this + 0xa4);
    uStack_24 = *(undefined4 *)(this + 0xa8);
    FUN_4188a938(&local_30,&local_28);
  }
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    iVar3 = *(int *)(iVar2 + 4);
    iVar1 = *(int *)(iVar3 + 0x40);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0x44) < '\0')) {
      if (iVar2 == iVar4) {
        QRegion::QRegion((QRegion *)&local_28,(QRegion *)(iVar1 + 0x20));
      }
      else {
        FUN_41876aee((QRegion *)&local_28,(QRegion *)(iVar1 + 0x20),&local_30);
      }
      QRegion::operator&=(param_1,(QRegion *)&local_28);
      QRegion::~QRegion((QRegion *)&local_28);
    }
    if (*(int *)(*(int *)(iVar2 + 0x14) + 8) << 0x1f < 0) break;
    local_28 = *(undefined4 *)(iVar3 + 0xa4);
    uStack_24 = *(undefined4 *)(iVar3 + 0xa8);
    FUN_4188a938(&local_30,(QRegion *)&local_28);
    iVar2 = *(int *)(*(int *)(iVar2 + 4) + 8);
  }
  return;
}
