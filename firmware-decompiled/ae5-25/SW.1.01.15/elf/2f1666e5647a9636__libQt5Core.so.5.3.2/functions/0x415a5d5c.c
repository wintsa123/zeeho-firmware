// 功能：QMetaObjectBuilder：移除 ClassInfo。
// 名称：removeClassInfo
// 地址：0x415a5d5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::removeClassInfo(int) */

void __thiscall QMetaObjectBuilder::removeClassInfo(QMetaObjectBuilder *this,int param_1)

{
  int iVar1;
  int iVar2;

  if (-1 < param_1) {
    iVar2 = *(int *)(this + 4);
    iVar1 = FUN_415a7dcc(iVar2 + 0x18);
    if (param_1 < iVar1) {
      FUN_4155d220(iVar2 + 0x18,param_1);
      FUN_4155d220(*(int *)(this + 4) + 0x1c,param_1);
      return;
    }
  }
  return;
}
