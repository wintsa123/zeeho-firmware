// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001fc82、malloc、memcpy、FUN_000252ba、FUN_0001faa0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001abb8
// 地址：0x1abb8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001abb8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  size_t __n;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *__src;

  __src = *(void **)(param_2 + 0xd0);
  if (__src == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    if (-1 < *(int *)(param_2 + 0x200) << 0x1d) {
      __n = *(size_t *)(param_2 + 0xd4);
      if (__src == (void *)0x0) {
        return (undefined4 *)0x0;
      }
      iVar2 = FUN_0001fc82();
      if (iVar2 == 0) {
        puVar1 = malloc(__n + 3);
        if (puVar1 != (undefined4 *)0x0) {
          *(undefined1 *)puVar1 = 0x22;
          memcpy((undefined1 *)((int)puVar1 + 1),__src,__n);
          *(undefined1 *)((int)puVar1 + __n + 1) = 0x22;
          *(undefined1 *)((int)puVar1 + __n + 2) = 0;
        }
        return puVar1;
      }
      iVar2 = __n * 2 + 1;
      puVar1 = (undefined4 *)FUN_000252ba(iVar2);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0001faa0(puVar1,iVar2,__src,__n,param_4,unaff_r4,unaff_r5);
      }
      return puVar1;
    }
    puVar1 = malloc(0x26);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x68736168;
      *(undefined1 *)(puVar1 + 1) = 0x3a;
      FUN_0001faa0((int)puVar1 + 5,0x21,__src,0x10);
    }
  }
  return puVar1;
}
