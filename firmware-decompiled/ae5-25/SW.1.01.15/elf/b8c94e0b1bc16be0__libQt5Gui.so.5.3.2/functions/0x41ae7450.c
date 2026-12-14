// 功能：实现 exec：处理相关业务逻辑；调用 QDrag::exec，操作全局量 LAB_41ac7f6c，返回处理结果。
// 名称：exec
// 地址：0x41ae7450
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::exec(QFlags<Qt::DropAction>) */

void __thiscall QDrag::exec(QDrag *this,undefined4 param_2)

{
  (*(code *)&LAB_41ac7f6c)(this,param_2,0);
  return;
}
