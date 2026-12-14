// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151b92c、QDataStream::status、FUN_4151c39e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41519cbc
// 地址：0x41519cbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41519cbc(undefined4 param_1,QDataStream *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;

  uStack_24 = param_2;
  uStack_20 = param_3;
  FUN_4151b92c(param_1,param_3,param_3,param_4,param_1);
  iVar2 = 0;
  while ((iVar2 < param_4 && (iVar1 = QDataStream::status(param_2), iVar1 == 0))) {
    QDataStream::operator>>(param_2,(bool *)((int)&uStack_24 + 3));
    iVar1 = QDataStream::status(param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_4151c39e(param_1,iVar2);
      *(undefined1 *)(iVar1 + 7) = uStack_24._3_1_;
    }
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  while ((iVar2 < param_5 && (iVar1 = QDataStream::status(param_2), iVar1 == 0))) {
    QDataStream::operator>>(param_2,(bool *)((int)&uStack_24 + 3));
    iVar1 = QDataStream::status(param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_4151c39e(param_1,iVar2);
      *(undefined1 *)(iVar1 + 6) = uStack_24._3_1_;
    }
    iVar2 = iVar2 + 1;
  }
  return param_1;
}
