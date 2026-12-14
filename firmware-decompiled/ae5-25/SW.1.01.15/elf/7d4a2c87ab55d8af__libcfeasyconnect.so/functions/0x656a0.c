// 功能：构造 QString：以共享数据 param_2 初始化并增加 RefCount 引用，然后把 UTF-8 常量 "\n" 追加到字符串末尾（析构临时串）。
// 名称：FUN_000656a0
// 地址：0x656a0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

QString * FUN_000656a0(QString *param_1,RefCount *param_2,undefined4 param_3)

{
  RefCount *pRStack_14;
  undefined4 uStack_10;

  *(RefCount **)param_1 = param_2;
  pRStack_14 = param_2;
  uStack_10 = param_3;
  QtPrivate::RefCount::ref(param_2);
  QString::fromUtf8((QString *)&pRStack_14,"\n",-1);
  QString::append(param_1);
  QString::~QString((QString *)&pRStack_14);
  return param_1;
}
