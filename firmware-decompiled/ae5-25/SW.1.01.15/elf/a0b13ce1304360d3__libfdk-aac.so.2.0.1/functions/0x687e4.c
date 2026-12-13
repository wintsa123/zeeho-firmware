// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000687e4
// 地址：0x687e4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000687e4(int param_1,uint *param_2)

{
  if (param_1 == 0) {
    return 0xfffffc1a;
  }
  *param_2 = (uint)*(byte *)((uint)*(byte *)(param_1 + 0x15b1) * 0xc0 + param_1 + 0x8b0);
  return 0;
}
