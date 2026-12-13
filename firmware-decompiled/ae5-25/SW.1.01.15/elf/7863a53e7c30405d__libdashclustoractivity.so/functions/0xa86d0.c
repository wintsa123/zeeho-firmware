// 功能：通过过程链接表转发对 GeneralDialog::setDialogIcon 的调用。
// 名称：setDialogIcon
// 地址：0xa86d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
GeneralDialog::setDialogIcon(GeneralDialog *this,QRect *param_1,QString *param_2,bool param_3)

{
  setDialogIcon(this,param_1,param_2,param_3);
  return;
}
