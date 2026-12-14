// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000bf170、free，使用字符串 "CTRL: Dropped oldest pending message"，根据条件分支处理。
// 名称：FUN_000bf9cc
// 地址：0xbf9cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000bf9cc(uint param_1,int *param_2)

{
  void *__ptr;
  int *piVar1;

  if (((param_1 < 2000) || (piVar1 = (int *)*param_2, param_2 == piVar1)) || (piVar1 == (int *)0x0))
  {
    return;
  }
  FUN_000204c8(2,"CTRL: Dropped oldest pending message");
  __ptr = (void *)FUN_000bf170(piVar1);
  free(__ptr);
  return;
}
