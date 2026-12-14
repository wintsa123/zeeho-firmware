// 功能：实现 replace：处理相关业务逻辑；调用 QByteArray::replace、strlen，根据条件分支处理，返回处理结果。
// 名称：replace
// 地址：0x41b0f890
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::replace(char, char const*) */

void __thiscall QByteArray::replace(QByteArray *this,char param_1,char *param_2)

{
  char local_11 [5];

  local_11[0] = param_1;
  if (param_2 != (char *)0x0) {
    strlen(param_2);
  }
  QByteArray::replace((char *)this,(int)local_11,(char *)0x1,(int)param_2);
  return;
}
