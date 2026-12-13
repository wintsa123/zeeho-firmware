// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000965f0
// 地址：0x965f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000965f0(int param_1,int param_2)

{
  if (param_1 == 0) {
    return 0xffffff9d;
  }
  *(int *)(param_1 + 0x18) = param_2 >> 0xf;
  return 0;
}
