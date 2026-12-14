// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000730c8、FUN_00033cfc、FUN_00058e80、FUN_00033de6、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00059384
// 地址：0x59384
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00059384(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *__dest;
  void *__src;
  uint __n;

  if ((((*(undefined4 **)(param_1 + 0xe4))[0x1a] == 0) ||
      (iVar1 = FUN_000730c8(**(undefined4 **)(param_1 + 0xe4),*param_2), iVar1 != 0)) ||
     (iVar1 = FUN_00033cfc(*(int *)(param_1 + 0xb4) + 2), iVar1 == 0)) {
    return;
  }
  FUN_00058e80(iVar1,0x19);
  if (*(int *)(param_1 + 0xb0) == 0) {
    FUN_00058e80(iVar1);
  }
  else {
    __n = *(uint *)(param_1 + 0xb4);
    if (0xfe < __n) {
      __n = 0xff;
    }
    FUN_00058e80(iVar1,__n & 0xff);
    __src = *(void **)(param_1 + 0xb0);
    if (__src != (void *)0x0) {
      __dest = (void *)FUN_00033de6(iVar1,__n);
      memcpy(__dest,__src,__n);
    }
  }
  FUN_00074410(*param_2,iVar1);
  return;
}
