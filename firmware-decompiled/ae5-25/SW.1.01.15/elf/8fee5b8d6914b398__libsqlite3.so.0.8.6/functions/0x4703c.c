// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00046fa0、sqlite3_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004703c
// 地址：0x4703c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004703c(int param_1)

{
  int iVar1;
  uint local_14 [2];

  *(undefined1 *)(param_1 + 0x42) = 0;
  iVar1 = FUN_00046fa0(param_1,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x2c),0,local_14);
  if (iVar1 == 0) {
    sqlite3_free(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
    local_14[0] = *(uint *)(param_1 + 0x3c) | local_14[0];
    *(uint *)(param_1 + 0x3c) = local_14[0];
    if (local_14[0] != 0) {
      if (*(char *)(param_1 + 0x42) == '\x01') {
        *(undefined1 *)(param_1 + 0x42) = 2;
      }
      return 0;
    }
  }
  return iVar1;
}
