// 功能：实现 indexOfSlot：处理相关业务逻辑；调用 QMetaObject::indexOfSlot、FUN_4159f1dc、FUN_4159cfe0、FUN_4159ce5e、methodOffset，根据条件分支处理，返回处理结果。
// 名称：indexOfSlot
// 地址：0x4159e272
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::indexOfSlot(char const*) const */

int __thiscall QMetaObject::indexOfSlot(QMetaObject *this,char *param_1)

{
  int iVar1;
  int iVar2;
  QMetaObject *local_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  undefined4 uStack_68;

  local_78 = this;
  FUN_4159f1dc(auStack_70,0);
  FUN_4159cfe0(auStack_74,param_1,auStack_70);
  iVar1 = FUN_4159ce5e(&local_78,auStack_74,local_6c,uStack_68);
  if (-1 < iVar1) {
    iVar2 = methodOffset(local_78);
    iVar1 = iVar1 + iVar2;
  }
  FUN_414d7bbc(auStack_74);
  FUN_4159f22c(auStack_70);
  return iVar1;
}
