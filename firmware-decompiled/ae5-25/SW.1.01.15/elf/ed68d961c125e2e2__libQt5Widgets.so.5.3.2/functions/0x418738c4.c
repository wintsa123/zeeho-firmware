// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLocal8Bit_helper，根据条件分支处理，返回处理结果。
// 名称：FUN_418738c4
// 地址：0x418738c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_418738c4(char *param_1,char *param_2,int param_3)

{
  if ((param_2 != (char *)0x0) && (param_3 == -1)) {
    strlen(param_2);
  }
  QString::fromLocal8Bit_helper(param_1,(int)param_2);
  return param_1;
}
