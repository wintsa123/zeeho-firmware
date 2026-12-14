// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、FUN_000337a0、free、FUN_00026470，使用字符串 "Failed to allocate memory for configuration d…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026548
// 地址：0x26548
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00026548(void)

{
  undefined4 *__ptr;
  void *__ptr_00;
  undefined4 *puVar1;
  int iVar2;

  __ptr = (undefined4 *)FUN_000342d6(0x198);
  __ptr_00 = (void *)FUN_000342d6(0x558);
  if ((__ptr == (undefined4 *)0x0) || (__ptr_00 == (void *)0x0)) {
    FUN_000337a0(5,"Failed to allocate memory for configuration data.");
    free(__ptr);
    free(__ptr_00);
  }
  else {
    puVar1 = (undefined4 *)FUN_000342d6(4);
    *__ptr = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = __ptr_00;
      iVar2 = FUN_000342d6(0x3c);
      *(int *)((int)__ptr_00 + 0x9c) = iVar2;
      if (iVar2 != 0) {
        FUN_00026470(__ptr_00);
        __ptr[2] = 1;
        *(undefined2 *)(__ptr + 3) = 100;
        __ptr[4] = 0xfffffffe;
        __ptr[5] = 0xfffffffe;
        __ptr[0x20] = 0xffffffff;
        __ptr[0x32] = 4;
        __ptr[0x33] = 10;
        __ptr[0x34] = 3;
        __ptr[0x35] = 0;
        __ptr[0x36] = 0;
        __ptr[0x37] = 4;
        __ptr[0x38] = 10;
        __ptr[0x39] = 7;
        __ptr[0x3a] = 0;
        __ptr[0x3b] = 0;
        __ptr[0x3c] = 3;
        __ptr[0x3d] = 4;
        __ptr[0x3e] = 2;
        __ptr[0x3f] = 0x5e;
        __ptr[0x40] = 0;
        __ptr[0x41] = 2;
        __ptr[0x42] = 3;
        __ptr[0x43] = 2;
        __ptr[0x44] = 0x2f;
        __ptr[0x45] = 0;
        __ptr[0x22] = 1;
        __ptr[0x23] = 3;
        __ptr[0x24] = 7;
        __ptr[0x25] = 0xf;
        __ptr[0x26] = 1;
        __ptr[0x27] = 7;
        __ptr[0x28] = 0xf;
        __ptr[0x29] = 0x1e;
        __ptr[0x2a] = 3;
        __ptr[0x2b] = 0xf;
        __ptr[0x2c] = 0x3f;
        __ptr[0x2d] = 0;
        __ptr[0x2e] = 7;
        __ptr[0x2f] = 0xf;
        __ptr[0x30] = 0x3ff;
        __ptr[0x31] = 0;
        *(undefined2 *)(__ptr + 0x47) = 0xc;
        __ptr[0x19] = 0xff;
        __ptr[0x1a] = 0x3c;
        __ptr[0x1c] = 0xb4;
        __ptr[0x52] = 0;
        __ptr[0x53] = 0;
        __ptr[0x54] = 0;
        __ptr[0x55] = 0;
        __ptr[0x56] = 0;
        __ptr[0x57] = 0;
        __ptr[0x58] = 0;
        __ptr[0x59] = 0;
        __ptr[0x5a] = 0;
        __ptr[0x5b] = 0;
        __ptr[0x5c] = 0;
        *(undefined1 *)((int)__ptr + 0x21) = 0;
        __ptr[10] = 0;
        __ptr[99] = 0;
        *(undefined1 *)((int)__ptr + 0x76) = 0x20;
        __ptr[100] = 0x1e;
        return __ptr;
      }
      free((void *)*__ptr);
    }
    free(__ptr);
    free(__ptr_00);
  }
  return (undefined4 *)0x0;
}
