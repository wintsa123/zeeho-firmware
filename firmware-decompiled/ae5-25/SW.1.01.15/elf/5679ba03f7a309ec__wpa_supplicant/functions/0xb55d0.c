// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、memcpy、FUN_00062616、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b55d0
// 地址：0xb55d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b55d0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  size_t __n;
  undefined2 *__ptr;
  undefined4 uVar1;
  char *pcVar2;

  pcVar2 = param_3;
  __n = strlen(param_3);
  __ptr = malloc(__n + 3);
  if (__ptr == (undefined2 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *__ptr = 1;
    *(char *)(__ptr + 1) = (char)__n;
    memcpy((void *)((int)__ptr + 3),param_3,__n);
    uVar1 = FUN_00062616(param_1,param_2,0x40,__ptr,__n + 3,0,pcVar2);
    free(__ptr);
  }
  return uVar1;
}
