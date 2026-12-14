// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029df8、memcpy、FUN_0002a054，使用字符串 "bn_ctx.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005f952
// 地址：0x5f952
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005f952(int *param_1,undefined4 param_2)

{
  void *__dest;
  uint uVar1;
  int iVar2;

  if (param_1[1] == param_1[2]) {
    if (param_1[2] == 0) {
      uVar1 = 0x20;
    }
    else {
      uVar1 = (uint)(param_1[2] * 3) >> 1;
    }
    __dest = (void *)FUN_00029df8(uVar1 << 2,"bn_ctx.c",0x151);
    if (__dest == (void *)0x0) {
      return 0;
    }
    if (param_1[1] != 0) {
      memcpy(__dest,(void *)*param_1,param_1[1] << 2);
    }
    if (param_1[2] != 0) {
      FUN_0002a054(*param_1);
    }
    *param_1 = (int)__dest;
    param_1[2] = uVar1;
  }
  iVar2 = param_1[1];
  param_1[1] = iVar2 + 1;
  *(undefined4 *)(iVar2 * 4 + *param_1) = param_2;
  return 1;
}
