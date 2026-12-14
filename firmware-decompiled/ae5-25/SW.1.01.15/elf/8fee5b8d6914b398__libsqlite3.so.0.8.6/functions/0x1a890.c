// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a7e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a890
// 地址：0x1a890
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001a890(undefined4 *param_1,int *param_2,int param_3)

{
  byte *local_28;
  int local_24 [2];

  local_28 = (byte *)*param_1;
  if (local_28 != (byte *)0x0) {
    local_24[0] = *param_2;
    if (local_24[0] < param_3) {
      do {
        if ((*local_28 & 0xfe) == 0) {
          local_24[0] = -1;
          local_28 = (byte *)(*local_28 & 0xfe);
          break;
        }
        FUN_0001a7e4(&local_28,local_24);
      } while (local_24[0] < param_3);
    }
    *param_2 = local_24[0];
    *param_1 = local_28;
  }
  return;
}
