// 功能：实现 indexOf：处理相关业务逻辑；调用 QStringRef::indexOf、FUN_414fc2bc、FUN_4150d03c，返回处理结果。
// 名称：indexOf
// 地址：0x4150db74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::indexOf(QString const&, int, Qt::CaseSensitivity) const */

void __thiscall
QStringRef::indexOf(QStringRef *this,int *param_1,undefined4 param_2,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = param_2;
  uVar1 = FUN_414fc2bc();
  iVar2 = *param_1;
  FUN_4150d03c(uVar1,*(undefined4 *)(this + 8),param_2,*(int *)(iVar2 + 0xc) + iVar2,
               *(undefined4 *)(iVar2 + 4),param_4,uVar3);
  return;
}
