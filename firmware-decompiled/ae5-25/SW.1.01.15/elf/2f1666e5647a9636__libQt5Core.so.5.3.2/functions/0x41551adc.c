// 功能：实现 refresh：处理相关业务逻辑；调用 QDir::refresh、FUN_41552b10、FUN_415529e2、FUN_415529a0，读写参数对象字段，返回处理结果。
// 名称：refresh
// 地址：0x41551adc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::refresh() const */

void __thiscall QDir::refresh(QDir *this)

{
  int iVar1;

  FUN_41552b10();
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  FUN_415529e2(iVar1);
  FUN_415529a0(iVar1);
  return;
}
