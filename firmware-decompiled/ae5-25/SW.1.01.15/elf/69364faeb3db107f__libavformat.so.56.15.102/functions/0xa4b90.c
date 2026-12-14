// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、FUN_0009f3a4、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a4b90
// 地址：0xa4b90
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000a4b90(int param_1)

{
  int iVar1;
  int iVar2;
  char *__src;
  size_t __n;
  undefined4 uVar3;

  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0x78);
  if (iVar2 == 0x780) {
    if (*(int *)(iVar1 + 0x198) == 1) {
      __n = 0x51;
      uVar3 = 0x51;
      __src = "";
    }
    else {
      __n = 0x61;
      uVar3 = 0x61;
      __src = "";
    }
  }
  else if (iVar2 == 0x5a0) {
    if (*(int *)(iVar1 + 0x198) == 1) {
      __n = 0x51;
      uVar3 = 0x51;
      __src = "";
    }
    else {
      __n = 0x61;
      uVar3 = 0x61;
      __src = "";
    }
  }
  else if (iVar2 == 0x500) {
    __n = 0x59;
    uVar3 = 0x59;
    __src = "";
  }
  else {
    if (iVar2 != 0x3c0) {
      return 0;
    }
    __n = 0x51;
    uVar3 = 0x51;
    __src = "";
  }
  av_freep(iVar1 + 0x60);
  iVar1 = FUN_0009f3a4(*(undefined4 *)(param_1 + 8),uVar3);
  if (iVar1 == 0) {
    memcpy(*(void **)(*(int *)(param_1 + 8) + 0x60),__src,__n);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffff4;
  }
  return uVar3;
}
