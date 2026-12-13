// 功能：通过过程链接表转发对 GeneralDialog::setDialogShowDetails 的调用。
// 名称：setDialogShowDetails
// 地址：0x473c8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall
GeneralDialog::setDialogShowDetails
          (GeneralDialog *this,QRect *param_1,QString *param_2,QString *param_3,QString *param_4)

{
  setDialogShowDetails(this,param_1,param_2,param_3,param_4);
  return;
}
