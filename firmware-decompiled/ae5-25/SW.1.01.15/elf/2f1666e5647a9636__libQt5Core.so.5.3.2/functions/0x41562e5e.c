// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractFileEngineIterator::path、QLocale::QLocale、QResource::QResource、QLocale::~QLocale、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41562e5e
// 地址：0x41562e5e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41562e5e(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  int local_20;
  undefined4 local_1c;

  if (*(int *)(param_1 + 0xc) == -1) {
    uStack_24 = param_2;
    local_20 = param_3;
    local_1c = param_4;
    QAbstractFileEngineIterator::path();
    QLocale::QLocale((QLocale *)&local_1c);
    QResource::QResource((QResource *)&uStack_24,(QString *)&local_20,(QLocale *)&local_1c);
    QLocale::~QLocale((QLocale *)&local_1c);
    FUN_414d7bdc((QString *)&local_20);
    iVar1 = QResource::isValid((QResource *)&uStack_24);
    if (iVar1 == 0) {
      QResource::~QResource((QResource *)&uStack_24);
      return false;
    }
    QResource::children();
    if (*(int *)(param_1 + 8) != local_20) {
      FUN_414e5ca0((QLocale *)&local_1c,(QString *)&local_20);
      uVar2 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_1c;
      local_1c = uVar2;
      FUN_414dac86((QLocale *)&local_1c);
    }
    FUN_414dac86((QString *)&local_20);
    *(undefined4 *)(param_1 + 0xc) = 0;
    QResource::~QResource((QResource *)&uStack_24);
  }
  return *(int *)(param_1 + 0xc) <
         *(int *)(*(int *)(param_1 + 8) + 0xc) - *(int *)(*(int *)(param_1 + 8) + 8);
}
