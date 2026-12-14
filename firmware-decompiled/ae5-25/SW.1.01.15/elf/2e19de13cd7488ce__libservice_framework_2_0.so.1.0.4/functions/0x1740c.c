// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、operator_new、FUN_0001934c、__cxa_guard_release，操作全局量 DAT_0002f24c、DAT_0002f258，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001740c
// 地址：0x1740c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001740c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f24c << 0x1f)) &&
     (puVar5 = param_1, iVar3 = __cxa_guard_acquire(&DAT_0002f24c), iVar3 != 0)) {
    pvVar4 = operator_new(8);
    FUN_0001934c();
    DAT_0002f258 = pvVar4;
    DAT_0002f254 = operator_new(4);
    *DAT_0002f254 = 1;
    __cxa_guard_release(&DAT_0002f24c);
    __aeabi_atexit(&DAT_0002f254,FUN_000172f4 + 1,&DAT_0002f210,FUN_000172f4 + 1,puVar5,
                   FUN_000172f4 + 1);
  }
  piVar2 = DAT_0002f254;
  param_1[1] = DAT_0002f258;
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
