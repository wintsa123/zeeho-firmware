// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002e4b8、memcpy、avio_feof、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f290
// 地址：0x2f290
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0002f290(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  void *__src;
  size_t __n;
  uint uVar2;

  if ((int)param_3 < 0) {
    __n = 0xffffffff;
  }
  else if ((*(code **)(param_1 + 0x18) == (code *)0x0) || (*(int *)(param_1 + 0x38) == 0)) {
    __src = *(void **)(param_1 + 0xc);
    __n = *(int *)(param_1 + 0x10) - (int)__src;
    if (__n == 0) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
      FUN_0002e4b8(param_1);
      __src = *(void **)(param_1 + 0xc);
      __n = *(int *)(param_1 + 0x10) - (int)__src;
    }
    if ((int)param_3 <= (int)__n) {
      __n = param_3;
    }
    memcpy(param_2,__src,__n);
    *(size_t *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + __n;
    if ((__n == 0) && (__n = *(uint *)(param_1 + 0x4c), __n == 0)) {
      iVar1 = avio_feof(param_1);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xdfb9b0bb;
      }
      return uVar2;
    }
  }
  else {
    __n = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x14));
    if (0 < (int)__n) {
      uVar2 = *(uint *)(param_1 + 0x28);
      *(uint *)(param_1 + 0x28) = uVar2 + __n;
      *(uint *)(param_1 + 0x2c) =
           *(int *)(param_1 + 0x2c) + ((int)__n >> 0x1f) + (uint)CARRY4(uVar2,__n);
      return __n;
    }
  }
  return __n;
}
