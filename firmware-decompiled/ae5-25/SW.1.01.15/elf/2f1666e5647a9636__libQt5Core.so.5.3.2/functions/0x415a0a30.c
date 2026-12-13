// 功能：构造 QMetaType 对象。
// 名称：QMetaType
// 地址：0x415a0a30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::QMetaType(int) */

QMetaType * __thiscall QMetaType::QMetaType(QMetaType *this,int param_1)

{
  undefined4 uVar1;
  QMetaType aQStack_40 [52];

  *(int *)(this + 0x28) = param_1;
  if (param_1 != 0) {
    typeInfo(aQStack_40,param_1);
    operator=(this,aQStack_40);
    FUN_415a4534(aQStack_40);
    if (*(int *)(this + 0x28) != 0) {
      if (*(int *)(this + 0x28) != 0x2b) {
        return this;
      }
      uVar1 = 0xf;
      goto LAB_415a0a3e;
    }
  }
  uVar1 = 0xffffffff;
LAB_415a0a3e:
  *(undefined4 *)(this + 0x24) = uVar1;
  return this;
}
