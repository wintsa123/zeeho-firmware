// 功能：实现 ecQueue_flush_complete：复制、移动或整理数据；调用 ecQueue_lock、free、ecQueue_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ecQueue_flush_complete
// 地址：0x1702b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ecQueue_flush_complete(undefined4 *param_1,code *param_2)

{
  undefined4 *__ptr;
  undefined4 uVar1;
  undefined4 *puVar2;

  ecQueue_lock();
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    __ptr = (undefined4 *)*param_1;
    while (__ptr != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)__ptr[1];
      if (param_2 == (code *)0x0) {
        free((void *)*__ptr);
      }
      else {
        (*param_2)();
      }
      free(__ptr);
      __ptr = puVar2;
    }
    uVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  ecQueue_unlock(param_1);
  return uVar1;
}
