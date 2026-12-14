// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002faac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002fb8c
// 地址：0x2fb8c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fb8c(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if (((~(uint)*(ushort *)(param_1 + 8) & 0x202) == 0) && (*(byte *)(param_1 + 10) == param_2)) {
      return *(undefined4 *)(param_1 + 0x10);
    }
    if (-1 < (int)((uint)*(ushort *)(param_1 + 8) << 0x1f)) {
      uVar1 = FUN_0002faac();
      return uVar1;
    }
  }
  return 0;
}
