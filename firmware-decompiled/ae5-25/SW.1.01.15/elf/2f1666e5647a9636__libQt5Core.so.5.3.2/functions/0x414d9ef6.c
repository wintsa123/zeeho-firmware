// 功能：实现 qsrand：处理相关业务逻辑；调用 FUN_414d9b8a、srand、QThreadStorageData::get、QThreadStorageData::set、operator_new，操作全局量 DAT_4178d198，根据条件分支处理，返回处理结果。
// 名称：qsrand
// 地址：0x414d9ef6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qsrand(unsigned int) */

void qsrand(uint param_1)

{
  QThreadStorageData *this;
  undefined4 *puVar1;
  uint *puVar2;

  if ((DAT_4178d198 < -1) ||
     (this = (QThreadStorageData *)FUN_414d9b8a(), this == (QThreadStorageData *)0x0)) {
    srand(param_1);
    return;
  }
  puVar1 = (undefined4 *)QThreadStorageData::get(this);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)QThreadStorageData::set(this,(void *)0x0);
  }
  puVar2 = (uint *)*puVar1;
  if (puVar2 == (uint *)0x0) {
    puVar2 = operator_new(4);
    QThreadStorageData::set(this,puVar2);
  }
  *puVar2 = param_1;
  return;
}
