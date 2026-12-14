// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPen::QPen，根据条件分支处理，返回处理结果。
// 名称：FUN_41aedcf4
// 地址：0x41aedcf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPen * FUN_41aedcf4(QPen *param_1,QPen *param_2)

{
  if (param_2 == (QPen *)0x0) {
    QPen::QPen(param_1);
  }
  else {
    QPen::QPen(param_1,param_2);
  }
  return param_1;
}
