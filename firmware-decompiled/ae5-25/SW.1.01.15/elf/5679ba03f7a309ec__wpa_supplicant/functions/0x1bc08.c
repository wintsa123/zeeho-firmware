// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、memcpy、FUN_000252ba、FUN_0001faa0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001bc08
// 地址：0x1bc08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0001bc08(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  size_t __n;
  int iVar2;
  char *__s;

  __s = *(char **)(param_2 + 0x6c);
  if (__s != (char *)0x0) {
    __n = strlen(__s);
    puVar1 = malloc(__n + 3);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0x22;
      memcpy(puVar1 + 1,__s,__n);
      puVar1[__n + 1] = 0x22;
      puVar1[__n + 2] = 0;
    }
    return puVar1;
  }
  if (*(int *)(param_2 + 0x68) == 0) {
    return (undefined1 *)0x0;
  }
  iVar2 = param_2 + 0x46;
  puVar1 = (undefined1 *)FUN_000252ba(0x41);
  if (puVar1 != (undefined1 *)0x0) {
    FUN_0001faa0(puVar1,0x41,iVar2,0x20,param_2);
  }
  return puVar1;
}
