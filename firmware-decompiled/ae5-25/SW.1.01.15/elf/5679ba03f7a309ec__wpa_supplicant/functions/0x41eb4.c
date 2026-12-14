// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_00044a14、FUN_00020a34、free，使用字符串 "RSN: PMKSA cache initialization failed"，并访问全局量 LAB_0003fe9e_1，根据条件分支处理。
// 名称：FUN_00041eb4
// 地址：0x41eb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_00041eb4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;

  __ptr = (void *)FUN_000252ba(0x63c);
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((int)__ptr + 0x3e4) = param_1;
    *(int *)((int)__ptr + 0x3c4) = (int)__ptr + 0x3c4;
    *(int *)((int)__ptr + 0x3c8) = (int)__ptr + 0x3c4;
    *(undefined4 *)((int)__ptr + 0x2c8) = 1;
    *(undefined4 *)((int)__ptr + 0x464) = 0xa8c0;
    *(undefined4 *)((int)__ptr + 0x468) = 0x46;
    *(undefined4 *)((int)__ptr + 0x46c) = 0x3c;
    iVar1 = FUN_00044a14(0x3ff99,&LAB_0003fe9e_1,__ptr,__ptr,param_4);
    *(int *)((int)__ptr + 0x3bc) = iVar1;
    if (iVar1 == 0) {
      FUN_00020a34(*(undefined4 *)(*(int *)((int)__ptr + 0x3e4) + 4),5,
                   "RSN: PMKSA cache initialization failed");
      free(__ptr);
      __ptr = (void *)0x0;
    }
  }
  return __ptr;
}
