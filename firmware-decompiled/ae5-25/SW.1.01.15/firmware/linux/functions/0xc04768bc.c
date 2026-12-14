// 功能：重新分配 kmalloc 内存但不释放旧块（__krealloc）：分配新块并复制原内容。
// 名称：__krealloc
// 地址：0xc04768bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 * __krealloc(undefined1 *param_1,uint param_2,undefined4 param_3)

{
  size_t __n;
  undefined1 *__dest;

  if (param_2 == 0) {
    return &DAT_00000010;
  }
  __n = 0;
  if (param_1 != (undefined1 *)0x0) {
    __n = ksize();
  }
  if (__n < param_2) {
    __dest = (undefined1 *)__kmalloc_track_caller(param_2,param_3);
    if (__dest != (undefined1 *)0x0 && param_1 != (undefined1 *)0x0) {
      mmiocpy(__dest,param_1,__n);
      return __dest;
    }
  }
  else {
    __dest = param_1;
  }
  return __dest;
}
