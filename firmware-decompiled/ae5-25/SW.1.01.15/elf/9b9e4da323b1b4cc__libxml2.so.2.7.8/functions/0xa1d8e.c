// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xmlStreamWantsAnyNode
// 地址：0xa1d8e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlStreamWantsAnyNode(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  do {
    if ((*(uint *)(param_1[1] + 0x10) & 0x4000) != 0) {
      return 1;
    }
    param_1 = (int *)*param_1;
  } while (param_1 != (int *)0x0);
  return 0;
}
