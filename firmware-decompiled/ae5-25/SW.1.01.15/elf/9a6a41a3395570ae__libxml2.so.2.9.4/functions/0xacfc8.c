// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000acfc8
// 地址：0xacfc8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000acfc8(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  do {
    FUN_000acbc8(param_1,param_2);
    param_2 = *(int *)(param_2 + 0x20);
  } while (param_2 != 0);
  return;
}
