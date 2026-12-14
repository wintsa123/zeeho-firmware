// 功能：实现 qsnprintf：处理相关业务逻辑；调用 qvsnprintf，返回处理结果。
// 名称：qsnprintf
// 地址：0x4151814a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qsnprintf(char*, unsigned int, char const*, ...) */

void qsnprintf(char *param_1,uint param_2,char *param_3,...)

{
  undefined4 in_r3;
  undefined4 uStack_4;

  uStack_4 = in_r3;
  qvsnprintf(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  return;
}
