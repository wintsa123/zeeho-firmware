// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000133bc
// 地址：0x133bc
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void FUN_000133bc(int *param_1,int *param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  void *__ptr;
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  __ptr = (void *)*param_3;
  if (iVar1 == *param_2) {
    if (param_4 < 1) {
      iVar2 = iVar1 << 1;
    }
    else {
      if (iVar1 == param_4) {
        return;
      }
      iVar2 = iVar1 * 2;
      if (param_4 <= iVar1 * 2) {
        iVar2 = param_4;
      }
    }
    __ptr = realloc(__ptr,iVar2 << 2);
    if (__ptr == (void *)0x0) {
      return;
    }
    *param_3 = __ptr;
    *param_2 = iVar2;
    iVar1 = *param_1;
  }
  *(undefined4 *)((int)__ptr + iVar1 * 4) = param_5;
  *param_1 = iVar1 + 1;
  return;
}
