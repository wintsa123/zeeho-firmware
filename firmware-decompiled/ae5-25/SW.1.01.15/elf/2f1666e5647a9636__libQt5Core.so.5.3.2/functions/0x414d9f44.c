// 功能：实现 qrand：处理相关业务逻辑；调用 FUN_414d9b8a、rand、QThreadStorageData::get、QThreadStorageData::set、operator_new，操作全局量 DAT_4178d198，根据条件分支处理，返回处理结果。
// 名称：qrand
// 地址：0x414d9f44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qrand() */

void qrand(void)

{
  QThreadStorageData *this;
  int *piVar1;
  uint *__seed;

  if ((DAT_4178d198 < -1) ||
     (this = (QThreadStorageData *)FUN_414d9b8a(), this == (QThreadStorageData *)0x0)) {
    rand();
    return;
  }
  piVar1 = (int *)QThreadStorageData::get(this);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)QThreadStorageData::set(this,(void *)0x0);
  }
  __seed = (uint *)*piVar1;
  if (__seed == (uint *)0x0) {
    __seed = operator_new(4);
    QThreadStorageData::set(this,__seed);
    *__seed = 1;
  }
  rand_r(__seed);
  return;
}
