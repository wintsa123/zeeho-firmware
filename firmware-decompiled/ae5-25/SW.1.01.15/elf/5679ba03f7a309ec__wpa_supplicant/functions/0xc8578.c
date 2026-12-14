// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c0754、FUN_000c8524、free，根据条件分支处理，返回处理结果。
// 名称：FUN_000c8578
// 地址：0xc8578
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c8578(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  undefined4 uVar1;

  __ptr = (void *)FUN_000c0754(param_3,param_4,0);
  if (__ptr == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000c8524(param_1,param_2,__ptr);
    free(__ptr);
    uVar1 = 0;
  }
  return uVar1;
}
