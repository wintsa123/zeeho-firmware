// 功能：实现 operator+=：处理相关业务逻辑；调用 QRegion::TEMPNAMEPLACEHOLDERVALUE、FUN_41b9ce14、FUN_41b9ff50、FUN_41ba0018、FUN_41ba0042，根据条件分支处理，返回处理结果。
// 名称：operator+=
// 地址：0x41b9fbf2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::TEMPNAMEPLACEHOLDERVALUE(QRect const&) */

QRegion * __thiscall QRegion::operator+=(QRegion *this,QRect *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 local_44;
  undefined1 auStack_40 [44];

  piVar3 = *(int **)(*(int *)this + 4);
  uVar4 = FUN_41b9ce14(piVar3);
  if ((int)uVar4 == 0) {
    iVar1 = FUN_41b9ff50((int)((ulonglong)uVar4 >> 0x20));
    if (iVar1 != 0) {
      return this;
    }
    iVar1 = FUN_41ba0018(piVar3,param_1);
    if (iVar1 != 0) {
      return this;
    }
    iVar1 = FUN_41ba0042(piVar3,param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_41ba0132(piVar3,param_1);
      if (iVar1 != 0) {
        detach();
        FUN_41ba04ce(*(undefined4 *)(*(int *)this + 4),param_1);
        return this;
      }
      iVar1 = FUN_41ba0194(piVar3,param_1);
      if (iVar1 != 0) {
        detach();
        FUN_41b9e714(*(undefined4 *)(*(int *)this + 4),param_1);
        return this;
      }
      if ((*piVar3 == 1) && (iVar1 = FUN_41adb500(piVar3 + 2,param_1), iVar1 != 0)) {
        return this;
      }
      detach();
      FUN_41b9ffc4(&local_44,param_1);
      FUN_41b9e2c2(*(undefined4 *)(*(int *)this + 4),&local_44);
      FUN_41b7e038(auStack_40);
      return this;
    }
  }
  QRegion((QRegion *)&local_44,param_1,0);
  uVar2 = *(undefined4 *)this;
  *(undefined4 *)this = local_44;
  local_44 = uVar2;
  ~QRegion((QRegion *)&local_44);
  return this;
}
