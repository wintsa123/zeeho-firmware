// 功能：功能未能确认；可见对 SCARRY4、mempcpy 的调用。
// 名称：FUN_41df51e0
// 地址：0x41df51e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41df51e0(undefined4 param_1,void *param_2,uint param_3,void *param_4,uint param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,
            undefined1 param_10)

{
  undefined4 uVar1;
  void *__dest;
  void *__dest_00;

  if (((int)(param_9 | param_3 | param_5) < 0) || (SCARRY4(param_3,param_5))) {
    return 0xfffffffe;
  }
  if (param_5 == 0) {
    __dest = (void *)0x0;
    param_4 = param_2;
  }
  else {
    __dest = (void *)0x0;
    if (param_3 != 0) {
      __dest = malloc(param_3 + param_5);
      if (__dest == (void *)0x0) {
        return 0xfffffffe;
      }
      __dest_00 = mempcpy(__dest,param_2,param_3);
      memcpy(__dest_00,param_4,param_5);
      param_4 = __dest;
    }
  }
  uVar1 = FUN_41df4e84(param_1,param_4,param_3 + param_5,param_6,param_7,param_9,param_8,param_10);
  free(__dest);
  return uVar1;
}
