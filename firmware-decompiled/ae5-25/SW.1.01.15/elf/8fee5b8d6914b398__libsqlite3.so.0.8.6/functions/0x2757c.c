// 功能：实现 sqlite3_value_free：清理、释放相关资源或注销对象；调用 FUN_00026f04、FUN_0001cfe0，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_value_free
// 地址：0x2757c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_value_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (((*(ushort *)(param_1 + 8) & 0x2460) != 0) || (*(int *)(param_1 + 0x18) != 0)) {
    FUN_00026f04(param_1);
  }
  FUN_0001cfe0(*(undefined4 *)(param_1 + 0x20),param_1);
  return;
}
