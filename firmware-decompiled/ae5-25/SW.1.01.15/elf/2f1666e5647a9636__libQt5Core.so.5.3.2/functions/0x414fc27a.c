// 功能：实现 qHash：处理相关业务逻辑；调用 FUN_414fbd10，根据条件分支处理，返回处理结果。
// 名称：qHash
// 地址：0x414fc27a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(double, unsigned int) */

void qHash(double param_1,uint param_2)

{
  double local_10;

  if (param_1 != 0.0) {
    local_10 = param_1;
    FUN_414fbd10(&local_10,8,param_2);
  }
  return;
}
