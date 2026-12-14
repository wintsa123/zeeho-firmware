// 功能：实现 operator+=：处理相关业务逻辑；调用 QRegion::TEMPNAMEPLACEHOLDERVALUE、FUN_41b9ce14、FUN_41ba0018、FUN_41ba0182、FUN_41ba01d2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator+=
// 地址：0x41b9ec76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::TEMPNAMEPLACEHOLDERVALUE(QRegion const&) */

QRegion * __thiscall QRegion::operator+=(QRegion *this,QRegion *param_1)

{
  QRegion *pQVar1;
  int iVar2;
  int extraout_r2;
  int extraout_r3;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  iVar3 = *(int *)(*(int *)this + 4);
  uVar5 = FUN_41b9ce14(iVar3);
  if ((int)uVar5 != 0) {
QRegion_operator_:
    pQVar1 = (QRegion *)operator=(this,param_1);
    return pQVar1;
  }
  iVar4 = *(int *)(*(int *)((ulonglong)uVar5 >> 0x20) + 4);
  iVar2 = FUN_41b9ce14(iVar4);
  if (((iVar2 == 0) && (extraout_r2 != extraout_r3)) &&
     (iVar2 = FUN_41ba0018(iVar3,iVar4 + 8), iVar2 == 0)) {
    iVar2 = FUN_41ba0018(iVar4,iVar3 + 8);
    if (iVar2 != 0) goto QRegion_operator_;
    iVar2 = FUN_41ba0182(iVar3,iVar4);
    if (iVar2 == 0) {
      iVar2 = FUN_41ba01d2(iVar3,iVar4);
      if (iVar2 == 0) {
        iVar3 = FUN_41b9cf2a(iVar3,iVar4);
        if (iVar3 == 0) {
          detach();
          FUN_41b9e2c2(*(undefined4 *)(*(int *)this + 4),*(undefined4 *)(*(int *)param_1 + 4));
        }
      }
      else {
        detach();
        FUN_41b9e842(*(undefined4 *)(*(int *)this + 4),*(undefined4 *)(*(int *)param_1 + 4));
      }
    }
    else {
      detach();
      FUN_41b9db98(*(undefined4 *)(*(int *)this + 4),*(undefined4 *)(*(int *)param_1 + 4));
    }
  }
  return this;
}
