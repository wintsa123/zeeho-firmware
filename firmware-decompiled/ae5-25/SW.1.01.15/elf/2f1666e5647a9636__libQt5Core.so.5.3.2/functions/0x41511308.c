// 功能：实现 sprintf：处理相关业务逻辑；调用 QString::sprintf、vsprintf，返回处理结果。
// 名称：sprintf
// 地址：0x41511308
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::sprintf(char const*, ...) */

void QString::sprintf(char *param_1,...)

{
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  vsprintf((QString *)param_1,in_r1,&uStack_8,in_r3,param_1,&uStack_8);
  return;
}
