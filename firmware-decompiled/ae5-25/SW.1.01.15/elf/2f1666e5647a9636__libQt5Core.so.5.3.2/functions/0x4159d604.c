// 功能：实现 typeName：处理相关业务逻辑；调用 QMetaMethod::typeName、FUN_4159f14c、FUN_4159c804、QMetaType::typeName，根据条件分支处理，返回处理结果。
// 名称：typeName
// 地址：0x4159d604
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::typeName() const */

undefined4 __thiscall QMetaMethod::typeName(QMetaMethod *this)

{
  QMetaType *this_00;
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;

  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_4159f14c();
  this_00 = *(QMetaType **)(*(int *)(iVar2 + 8) + (int)uVar3 * 4);
  if ((int)this_00 < 0) {
    uVar1 = FUN_4159c804(iVar2,(uint)this_00 & 0x7fffffff);
    return uVar1;
  }
  uVar1 = QMetaType::typeName(this_00,(int)((ulonglong)uVar3 >> 0x20));
  return uVar1;
}
