// 功能：功能未能确认；函数体调用了 FUN_00116fe8。
// 名称：FUN_00117116
// 地址：0x117116
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00117116(int param_1,uint param_2)

{
  uint local_c;

  for (local_c = 0; local_c < param_2; local_c = local_c + 2) {
    FUN_00116fe8(&key,local_c * 4 + param_1,0x10);
  }
  return;
}
