// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、operator_new、FUN_00017f94、__cxa_guard_release，操作全局量 DAT_0002f250、DAT_0002f260，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017330
// 地址：0x17330
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017330(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f250 << 0x1f)) &&
     (puVar5 = param_1, iVar3 = __cxa_guard_acquire(&DAT_0002f250), iVar3 != 0)) {
    pvVar4 = operator_new(8);
    FUN_00017f94();
    DAT_0002f260 = pvVar4;
    DAT_0002f25c = operator_new(4);
    *DAT_0002f25c = 1;
    __cxa_guard_release(&DAT_0002f250);
    __aeabi_atexit(&DAT_0002f25c,&LAB_000173d0_1,&DAT_0002f210,&LAB_000173d0_1,puVar5,
                   &LAB_000173d0_1);
  }
  piVar2 = DAT_0002f25c;
  param_1[1] = DAT_0002f260;
  *param_1 = piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return param_1;
}
