// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_free、png_malloc_warn、FUN_0001f9ce、png_chunk_benign_error、FUN_0001f890，使用字符串 "unknown chunk exceeds memory limits"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fa40
// 地址：0x1fa40
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fa40(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x3f0) != 0) {
    png_free();
    *(undefined4 *)(param_1 + 0x3f0) = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x3e4);
  if ((0xfffffffc < uVar1 - 1 && uVar1 != 0xfffffffe) || (param_2 <= uVar1)) {
    uVar2 = *(undefined4 *)(param_1 + 0x264);
    *(uint *)(param_1 + 0x3f4) = param_2;
    *(char *)(param_1 + 0x3eb) = (char)uVar2;
    *(char *)(param_1 + 1000) = (char)((uint)uVar2 >> 0x18);
    *(char *)(param_1 + 0x3e9) = (char)((uint)uVar2 >> 0x10);
    *(undefined1 *)(param_1 + 0x3ec) = 0;
    *(char *)(param_1 + 0x3ea) = (char)((uint)uVar2 >> 8);
    *(char *)(param_1 + 0x3f8) = (char)*(undefined4 *)(param_1 + 0x1bc);
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x3f0) = 0;
    }
    else {
      uVar2 = png_malloc_warn(param_1,param_2);
      *(undefined4 *)(param_1 + 0x3f0) = uVar2;
    }
  }
  if (*(int *)(param_1 + 0x3f0) == 0) {
    if (param_2 != 0) {
      FUN_0001f9ce(param_1,param_2);
      png_chunk_benign_error(param_1,"unknown chunk exceeds memory limits");
      return 0;
    }
  }
  else if (param_2 != 0) {
    FUN_0001f890(param_1,*(int *)(param_1 + 0x3f0),param_2);
  }
  FUN_0001f9ce(param_1,0);
  return 1;
}
