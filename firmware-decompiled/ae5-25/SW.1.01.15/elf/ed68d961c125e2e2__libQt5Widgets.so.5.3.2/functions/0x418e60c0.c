// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDataStream::atEnd、FUN_418e6060、FUN_418dbe88、FUN_418e7142、FUN_418e6000，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e60c0
// 地址：0x418e60c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418e60c0(int param_1,QDataStream *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  QDataStream *pQVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar2 = param_1;
  pQVar3 = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  while( true ) {
    while( true ) {
      iVar1 = QDataStream::atEnd();
      if (iVar1 != 0) {
        return iVar1;
      }
      QDataStream::operator>>(param_2,(signed *)((int)&uStack_28 + 3));
      if (uStack_28._3_1_ != 0xfd) break;
      FUN_418e6060(&uStack_24,*(undefined4 *)(param_1 + 0x10));
      iVar1 = FUN_418dbe88(param_1 + 0xac,param_2,&uStack_24,1,iVar2,pQVar3);
      if (iVar1 == 0) {
        FUN_418e7142(&uStack_24);
        return 0;
      }
      FUN_418e7142(&uStack_24);
    }
    if ((uStack_28._3_1_ & 0xfd) != 0xfc) {
      return 0;
    }
    FUN_418e6000(&uStack_24,*(undefined4 *)(param_1 + 0x10));
    pQVar3 = (QDataStream *)0x1;
    iVar2 = param_3;
    iVar1 = FUN_41911ecc(param_1 + 0x14,param_2,&uStack_24,uStack_28._3_1_);
    if (iVar1 == 0) break;
    FUN_418e712c(&uStack_24);
  }
  FUN_418e712c(&uStack_24);
  return 0;
}
