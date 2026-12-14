// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、FUN_4202d824、thunk_FUN_4202d33c，使用字符串 "0123456789abcdef"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202dd90
// 地址：0x4202dd90
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202dd90(int param_1,uint param_2)

{
  int iVar1;
  char acStack_20 [16];

  builtin_strncpy(acStack_20,"0123456789abcdef",0x10);
  iVar1 = FUN_4202d824(param_1,acStack_20[param_2 >> 4]);
  if (iVar1 != 0) {
    iVar1 = FUN_4202d824(param_1,acStack_20[param_2 & 0xf]);
    if (iVar1 != 0) {
      return 1;
    }
    thunk_FUN_4202d33c(param_1,*(int *)(param_1 + 4) + -1);
  }
  return 0;
}
