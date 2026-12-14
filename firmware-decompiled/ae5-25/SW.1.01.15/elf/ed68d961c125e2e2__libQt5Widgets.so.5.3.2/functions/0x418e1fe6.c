// 功能：实现 getTextMargins：查询、读取或获取所需数据；调用 QLineEdit::getTextMargins，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getTextMargins
// 地址：0x418e1fe6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::getTextMargins(int*, int*, int*, int*) const */

void __thiscall
QLineEdit::getTextMargins(QLineEdit *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (param_1 != (int *)0x0) {
    *param_1 = *(int *)(iVar1 + 300);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = *(int *)(iVar1 + 0x130);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = *(int *)(iVar1 + 0x134);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = *(int *)(iVar1 + 0x138);
  }
  return;
}
