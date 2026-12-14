// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、memcpy、FUN_00061430、free、FUN_000616d2，操作全局量 LAB_0004a000_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e21e
// 地址：0x4e21e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004e21e(int *param_1,int param_2)

{
  undefined4 *__ptr;
  void *__src;
  size_t __n;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  if ((((*(int *)(*param_1 + 0x90) == 0) && (*(int *)(*param_1 + 0x60) != 0)) &&
      (*(int *)(param_2 + 0x2b8) != 0)) &&
     (__ptr = (undefined4 *)FUN_000252ba(0x48), __ptr != (undefined4 *)0x0)) {
    if (*(int *)(param_2 + 700) != 0) {
      if (*(int *)(param_1[0x33] + 0xe8) == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 2;
      }
      *__ptr = uVar1;
    }
    __ptr[1] = param_1[0x11];
    *(short *)(__ptr + 2) = (short)param_1[0x12];
    uVar2 = param_1[0xca];
    if ((uVar2 == 0) || (*(uint *)(param_1[0x33] + 0x15c) <= uVar2)) {
      uVar2 = *(uint *)(param_1[0x33] + 0x15c);
    }
    __src = *(void **)(param_2 + 0x10);
    __n = *(size_t *)(param_2 + 0x14);
    __ptr[3] = uVar2;
    memcpy(__ptr + 4,__src,__n);
    __ptr[0xc] = *(undefined4 *)(param_2 + 0x14);
    uVar1 = *(undefined4 *)(param_2 + 0x248);
    __ptr[0xf] = param_1;
    __ptr[0xd] = uVar1;
    __ptr[0x10] = &LAB_0004a000_1;
    __ptr[0x11] = 0x4a13f;
    __ptr[0xe] = (uint)(*(int *)(*(int *)(param_1[5] + 0xcc) + 0x2b8) != 0);
    iVar3 = FUN_00061430(*(undefined4 *)(*param_1 + 0x60),__ptr);
    if (iVar3 == 0) {
      free(__ptr);
    }
    if (*(int *)(param_2 + 0x230) != 4) {
      FUN_000616d2(iVar3);
    }
    param_1[0x2d4] = iVar3;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
