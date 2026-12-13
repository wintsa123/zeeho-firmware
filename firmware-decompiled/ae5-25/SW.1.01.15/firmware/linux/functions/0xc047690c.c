// 功能：功能未能确认；可见对 kfree、__kmalloc_track_caller 的调用。
// 名称：krealloc
// 地址：0xc047690c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 * krealloc(undefined1 *param_1,uint param_2,undefined4 param_3)

{
  size_t __n;
  undefined1 *__dest;
  bool bVar1;

  if (param_2 == 0) {
    kfree();
    return &DAT_00000010;
  }
  if (param_1 == (undefined1 *)0x0) {
    __dest = (undefined1 *)__kmalloc_track_caller(param_2,param_3);
    bVar1 = false;
    if (__dest != (undefined1 *)0x0) {
      bVar1 = true;
    }
  }
  else {
    __n = ksize();
    if (param_2 <= __n) {
      return param_1;
    }
    __dest = (undefined1 *)__kmalloc_track_caller(param_2,param_3);
    if (__dest == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    mmiocpy(__dest,param_1,__n);
    bVar1 = true;
  }
  if (param_1 == __dest) {
    bVar1 = false;
  }
  if (bVar1) {
    kfree(param_1);
  }
  return __dest;
}
