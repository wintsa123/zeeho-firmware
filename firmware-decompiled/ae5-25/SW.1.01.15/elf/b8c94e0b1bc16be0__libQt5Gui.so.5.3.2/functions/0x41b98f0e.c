// 功能：QPen：设置 Style。
// 名称：setStyle
// 地址：0x41b98f0e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::setStyle(Qt::PenStyle) */

void __thiscall QPen::setStyle(QPen *this,int param_2)

{
  int iVar1;
  QPen *local_18;
  int iStack_14;

  if (*(int *)(*(int *)this + 0xc) != param_2) {
    local_18 = this;
    iStack_14 = param_2;
    detach(this);
    iVar1 = *(int *)this;
    *(int *)(iVar1 + 0xc) = param_2;
    local_18 = *(QPen **)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x18) = &QArrayData::shared_null;
    FUN_41b7c9a4(&iStack_14,(undefined4 *)(iVar1 + 0x18));
    FUN_41b7ca10(&iStack_14);
    FUN_41b7ca10(&local_18);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  return;
}
