// 功能：FUN_000f92b4(QString*,RefCount*,undefined4)：QString 追加快捷辅助；把 param_2 写入返回串并 ref，再 QString::fromUtf8 生成换行\"\n\" 并 QString::append（参数类型混淆），返回 param_1。
// 名称：FUN_000f92b4
// 地址：0xf92b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

QString * FUN_000f92b4(QString *param_1,RefCount *param_2,undefined4 param_3)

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
