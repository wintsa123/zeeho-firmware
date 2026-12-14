// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QThreadStorageData::QThreadStorageData、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_00034514、DAT_0003451c，根据条件分支处理，返回处理结果。
// 名称：FUN_0001e17a
// 地址：0x1e17a
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

int FUN_0001e17a(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;

  if (DAT_00034514 < -1) {
    puVar4 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_0003451c << 0x1f) < 0) ||
       (iVar3 = __cxa_guard_acquire(&DAT_0003451c), iVar3 == 0)) {
      puVar4 = &DAT_00034518;
    }
    else {
      puVar4 = &DAT_00034518;
      QThreadStorageData::QThreadStorageData((QThreadStorageData *)&DAT_00034518,FUN_00021860 + 1);
      DAT_00034514 = -1;
      __cxa_guard_release(&DAT_0003451c);
      __aeabi_atexit(&DAT_00034518,0x1de81,&DAT_000344f0);
    }
  }
  piVar1 = (int *)QThreadStorageData::get();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)QThreadStorageData::set(puVar4);
  }
  if (*piVar1 == 0) {
    puVar2 = operator_new(8);
    *puVar2 = 0;
    puVar2[1] = &QHashData::shared_null;
    *piVar1 = (int)puVar2;
  }
  return *piVar1;
}
