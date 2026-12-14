// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_4150294c、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4161f2e0、DAT_4178d514，根据条件分支处理，包含循环遍历。
// 名称：FUN_41502e84
// 地址：0x41502e84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41502e84(void *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  void *__ptr;
  void *pvVar5;

  pvVar5 = param_1;
  if ((param_2 & 3) != 0) {
    iVar4 = (param_2 & 3) - 1;
    param_1 = (void *)FUN_4150294c(param_1,*(undefined4 *)(&DAT_4161f2e0 + iVar4 * 4),0,iVar4,
                                   param_1,param_2);
  }
  iVar4 = (int)param_2 >> 2;
  if (iVar4 != 0) {
    puVar2 = DAT_4178d514;
    __ptr = param_1;
    if (DAT_4178d514 == (undefined4 *)0x0) {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_4178d518 << 0x1f)) &&
         (iVar1 = __cxa_guard_acquire(&DAT_4178d518), iVar1 != 0)) {
        __cxa_guard_release(&DAT_4178d518);
        __aeabi_atexit(&DAT_4178d51c,FUN_41504988 + 1,&DAT_4178cbf0,FUN_41504988 + 1,pvVar5,
                       FUN_41504988 + 1);
      }
      puVar2 = (undefined4 *)FUN_41502866(1);
      puVar2[4] = 1;
      puVar2[5] = 0x271;
      DAT_4178d514 = puVar2;
      *puVar2 = 0;
    }
    while( true ) {
      param_1 = __ptr;
      if (iVar4 << 0x1f < 0) {
        param_1 = (void *)FUN_41502ba4(__ptr,puVar2);
        free(__ptr);
      }
      iVar4 = iVar4 >> 1;
      if (iVar4 == 0) break;
      puVar3 = (undefined4 *)*puVar2;
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_41502ba4(puVar2,puVar2);
        *puVar2 = puVar3;
        *puVar3 = 0;
      }
      puVar2 = puVar3;
      __ptr = param_1;
    }
  }
  return param_1;
}
