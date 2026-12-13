// 功能：功能未能确认；可见循环处理逻辑。
// 名称：_obstack_allocated_p
// 地址：0x41dc9328
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _obstack_allocated_p(int param_1,uint *param_2)

{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 4);
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  while ((param_2 <= puVar1 || ((uint *)*puVar1 < param_2))) {
    puVar1 = (uint *)puVar1[1];
    if (puVar1 == (uint *)0x0) {
      return 0;
    }
  }
  return 1;
}
