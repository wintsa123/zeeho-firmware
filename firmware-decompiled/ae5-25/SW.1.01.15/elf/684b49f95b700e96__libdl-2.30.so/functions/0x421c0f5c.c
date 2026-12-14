// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、__pthread_once、__pthread_getspecific、calloc、__pthread_setspecific，操作全局量 DAT_421d20b0、LAB_421c0ccc_1，根据条件分支处理，返回处理结果。
// 名称：FUN_421c0f5c
// 地址：0x421c0f5c
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x421c0fc4) */
/* WARNING: Removing unreachable block (ram,0x421c1010) */
/* WARNING: Removing unreachable block (ram,0x421c1016) */
/* WARNING: Removing unreachable block (ram,0x421c1038) */
/* WARNING: Removing unreachable block (ram,0x421c103c) */
/* WARNING: Removing unreachable block (ram,0x421c1024) */
/* WARNING: Removing unreachable block (ram,0x421c102c) */
/* WARNING: Removing unreachable block (ram,0x421c0fd0) */

bool FUN_421c0f5c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  __pthread_once(&DAT_421d20b0,&LAB_421c0ccc_1);
  puVar2 = DAT_421d2090;
  if ((DAT_421d2090 == (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)__pthread_getspecific(DAT_421d20a8), puVar2 == (undefined4 *)0x0)) {
    puVar2 = calloc(1,0x14);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = &DAT_421d2094;
    }
    else {
      __pthread_setspecific(DAT_421d20a8,puVar2);
    }
  }
  if ((void *)puVar2[4] != (void *)0x0) {
    if (*(char *)(puVar2 + 2) != '\0') {
      free((void *)puVar2[4]);
    }
    puVar2[4] = 0;
  }
  uVar1 = _dl_catch_error(puVar2 + 3,puVar2 + 4,puVar2 + 2,param_1,param_2);
  puVar2[1] = (uint)(puVar2[4] == 0);
  *puVar2 = uVar1;
  return puVar2[4] != 0;
}
