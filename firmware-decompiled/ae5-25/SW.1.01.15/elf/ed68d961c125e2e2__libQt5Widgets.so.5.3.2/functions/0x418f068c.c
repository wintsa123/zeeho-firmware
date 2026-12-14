// 功能：实现 autoDefault：处理相关业务逻辑；调用 QPushButton::autoDefault、FUN_418f0610，根据条件分支处理，返回处理结果。
// 名称：autoDefault
// 地址：0x418f068c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::autoDefault() const */

uint __thiscall QPushButton::autoDefault(QPushButton *this)

{
  uint uVar1;
  bool bVar2;

  uVar1 = *(byte *)(*(int *)(this + 4) + 0x13c) & 3;
  if (uVar1 == 2) {
    uVar1 = FUN_418f0610();
    bVar2 = uVar1 == 0;
  }
  else {
    bVar2 = (*(byte *)(*(int *)(this + 4) + 0x13c) & 3) == 0;
  }
  if (!bVar2) {
    uVar1 = 1;
  }
  return uVar1;
}
