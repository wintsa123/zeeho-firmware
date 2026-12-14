// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415988a0、QString::QString、FUN_415b183e，读写参数对象字段，返回处理结果。
// 名称：FUN_415b1860
// 地址：0x415b1860
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415b1860(QString *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  QString *pQVar3;
  int local_14;
  undefined4 uStack_10;

  pQVar3 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  uVar1 = FUN_415988a0(param_2);
  QString::QString(param_1,uVar1,0);
  iVar2 = *(int *)(*(int *)param_1 + 0xc);
  local_14 = *(int *)param_1 + iVar2;
  FUN_415b183e(param_2,&local_14,iVar2,local_14,pQVar3);
  return param_1;
}
