// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_0001825c
// 地址：0x1825c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined1 * FUN_0001825c(char *param_1,char *param_2)

{
  undefined1 *puVar1;
  size_t __n;
  size_t __n_00;
  undefined1 *__dest;
  undefined1 *puVar2;
  size_t __size;

  if (param_1 == (char *)0x0) {
    __size = 2;
    __n = 0;
  }
  else {
    __n = strlen(param_1);
    __size = __n + 2;
  }
  __n_00 = 0;
  if (param_2 != (char *)0x0) {
    __n_00 = strlen(param_2);
    __size = __size + __n_00;
  }
  __dest = malloc(__size);
  if (__dest != (undefined1 *)0x0) {
    if (__n == 0) {
      *__dest = 0x2f;
      puVar1 = __dest;
    }
    else {
      memcpy(__dest,param_1,__n);
      __dest[__n] = 0x2f;
      puVar1 = __dest + __n;
    }
    puVar1 = puVar1 + 1;
    puVar2 = puVar1;
    if (__n_00 != 0) {
      puVar2 = puVar1 + __n_00;
      memcpy(puVar1,param_2,__n_00);
    }
    *puVar2 = 0;
  }
  return __dest;
}
