// 功能：功能未能确认；可见将 0x4010 写入 param_1 偏移 2 处的操作。
// 名称：FUN_00027624
// 地址：0x27624
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027624(uint *param_1,uint param_2)

{
  if (((param_1[2] & 0x2460) != 0) || (param_1[6] != 0)) {
    FUN_00026f04(param_1);
  }
  *(undefined2 *)(param_1 + 2) = 0x4010;
  *param_1 = param_2 & ~((int)param_2 >> 0x1f);
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)((int)param_1 + 10) = 1;
  return;
}
