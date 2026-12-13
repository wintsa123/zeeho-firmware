// 功能：将调用转交给 FUN_0002bce4。
// 名称：FUN_0002c720
// 地址：0x2c720
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002c720(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0002bce4((param_3 * (uint)*(ushort *)(param_1 + 0x8c) + param_2) * 0x28 +
               *(int *)(param_1 + 100),param_4,0xffffffff,1);
  return;
}
