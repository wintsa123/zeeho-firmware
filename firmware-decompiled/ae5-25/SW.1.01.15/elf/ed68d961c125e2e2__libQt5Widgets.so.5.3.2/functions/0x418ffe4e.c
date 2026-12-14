// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QUrl::QUrl、QUrl::~QUrl，读写参数对象字段，返回处理结果。
// 名称：FUN_418ffe4e
// 地址：0x418ffe4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418ffe4e(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piStack_1c;
  undefined4 uStack_18;

  pcVar1 = *(code **)(*param_2 + 0x18);
  piStack_1c = param_2;
  uStack_18 = param_3;
  QUrl::QUrl((QUrl *)&piStack_1c,param_3,0,*param_2,param_1);
  (*pcVar1)(param_1,param_2,(QUrl *)&piStack_1c);
  QUrl::~QUrl((QUrl *)&piStack_1c);
  return param_1;
}
