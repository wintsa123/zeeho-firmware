// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、memcpy、FUN_000337d8、FUN_0004618c、free，使用字符串 "hostap: Set generic IE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000461ec
// 地址：0x461ec
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000461ec(int param_1)

{
  undefined4 *__ptr;
  undefined4 uVar1;
  void *__src;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x34);
  uVar3 = iVar2 + 0xd;
  if (uVar3 < 0x30) {
    uVar3 = 0x30;
  }
  __ptr = (undefined4 *)FUN_000342d6(uVar3);
  if (__ptr == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0x28);
    *__ptr = 0xc;
    *(char *)(__ptr + 3) = (char)iVar2;
    if (__src != (void *)0x0) {
      memcpy((void *)((int)__ptr + 0xd),__src,*(size_t *)(param_1 + 0x2c));
    }
    if (*(void **)(param_1 + 0x30) != (void *)0x0) {
      memcpy((void *)(*(int *)(param_1 + 0x2c) + 0xd + (int)__ptr),*(void **)(param_1 + 0x30),
             *(size_t *)(param_1 + 0x34));
    }
    FUN_000337d8(2,"hostap: Set generic IE",(void *)((int)__ptr + 0xd),iVar2);
    uVar1 = FUN_0004618c(param_1,__ptr,uVar3);
    free(__ptr);
  }
  return uVar1;
}
