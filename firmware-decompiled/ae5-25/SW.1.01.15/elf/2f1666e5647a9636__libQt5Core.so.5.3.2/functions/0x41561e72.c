// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QResource::isValid、CARRY4、QResource::size、SBORROW4、QResource::data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41561e72
// 地址：0x41561e72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41561e72(int param_1,undefined1 *param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  QAbstractFileEngine *pQVar3;
  QResource *this;
  bool bVar4;
  undefined8 uVar5;
  undefined1 *local_24;

  pQVar3 = *(QAbstractFileEngine **)(param_1 + 0xc);
  if ((-1 < param_4) && ((int)(uint)(param_5 == 0) <= param_6)) {
    this = (QResource *)(param_1 + 0x18);
    local_24 = param_2;
    iVar1 = QResource::isValid(this);
    if (iVar1 != 0) {
      iVar2 = param_6 + param_4 + (uint)CARRY4(param_5,param_3);
      uVar5 = QResource::size(this);
      iVar1 = (int)((ulonglong)uVar5 >> 0x20);
      bVar4 = (uint)uVar5 < param_5 + param_3;
      if ((int)((iVar1 - iVar2) - (uint)bVar4) < 0 ==
          (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar4))) {
        iVar1 = QResource::data(this);
        return iVar1 + param_3;
      }
    }
  }
  local_24 = QArrayData::shared_null;
  QAbstractFileEngine::setError(pQVar3,8,&local_24,QArrayData::shared_null,param_1);
  FUN_414d7bdc(&local_24);
  return 0;
}
