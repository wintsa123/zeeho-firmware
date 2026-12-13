// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000223f0
// 地址：0x223f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000223f0(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return 1;
  }
  return *(undefined4 *)(param_1 + ((param_2 & 1) + 0x406) * 4);
}
