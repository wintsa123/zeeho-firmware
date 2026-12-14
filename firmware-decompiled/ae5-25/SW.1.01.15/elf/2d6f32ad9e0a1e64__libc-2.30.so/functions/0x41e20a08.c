// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e209a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e20a08
// 地址：0x41e20a08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e20a08(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_c;

  iVar3 = FUN_41e209a4(param_1,&local_c);
  if (iVar3 != 0) {
    uVar1 = local_c >> 8 & 0xff;
    uVar2 = local_c >> 0x10 & 0xff;
    *(uint *)(param_1 + 0x38) = (local_c & 0xff) >> 7;
    if (((local_c << 0x18 != 0 || uVar1 != 0) || uVar2 != 0) || local_c >> 0x18 != 0) {
      *(uint *)(param_1 + 0x34) =
           local_c << 0x18 & 0x7fffffff | uVar1 << 0x10 | uVar2 << 8 | local_c >> 0x18;
      return 1;
    }
  }
  return 0;
}
