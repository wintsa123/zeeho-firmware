// 功能：实现 indexOfConstructor：初始化、分配或创建对象并建立所需关联；调用 QMetaObject::indexOfConstructor、FUN_4159f1dc、FUN_4159cfe0、FUN_4159d1d8、FUN_414d7bbc，返回处理结果。
// 名称：indexOfConstructor
// 地址：0x4159e16c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::indexOfConstructor(char const*) const */

undefined4 __thiscall QMetaObject::indexOfConstructor(QMetaObject *this,char *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined4 uStack_70;

  FUN_4159f1dc(auStack_78,0);
  FUN_4159cfe0(auStack_7c,param_1,auStack_78);
  uVar1 = FUN_4159d1d8(this,auStack_7c,local_74,uStack_70);
  FUN_414d7bbc(auStack_7c);
  FUN_4159f22c(auStack_78);
  return uVar1;
}
