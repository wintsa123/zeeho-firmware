// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free、FUN_4154a2cc，根据条件分支处理，返回处理结果。
// 名称：FUN_4154a4d8
// 地址：0x4154a4d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4154a4d8(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *__ptr;
  void *pvVar2;
  int iVar3;
  size_t local_24;

  local_24 = 0;
  if (param_1 != 0) {
    iVar3 = param_1;
    iVar1 = (*param_2)(param_1,param_3,0,&local_24,param_1);
    if ((iVar1 == 0) && (__ptr = malloc(0x10), __ptr != (undefined4 *)0x0)) {
      pvVar2 = malloc(local_24);
      *__ptr = pvVar2;
      if (pvVar2 == (void *)0x0) {
        free(__ptr);
      }
      else {
        iVar3 = (*param_2)(param_1,param_3,pvVar2,&local_24,iVar3);
        if (iVar3 == 0) {
          __ptr[1] = 0;
          __ptr[2] = local_24;
          __ptr[3] = 0;
          return __ptr;
        }
        FUN_4154a2cc(__ptr);
      }
    }
  }
  return (undefined4 *)0x0;
}
