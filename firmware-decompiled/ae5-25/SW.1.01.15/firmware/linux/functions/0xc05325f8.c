// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rb_next
// 地址：0xc05325f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * rb_next(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = (uint *)*param_1;
  if (param_1 == puVar1) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2 = (uint *)param_1[1];
    if ((uint *)param_1[1] != (uint *)0x0) {
      do {
        puVar1 = puVar2;
        puVar2 = (uint *)puVar1[2];
      } while (puVar2 != (uint *)0x0);
      return puVar1;
    }
    while ((puVar2 = (uint *)((uint)puVar1 & 0xfffffffc), puVar2 != (uint *)0x0 &&
           (param_1 == (uint *)puVar2[1]))) {
      param_1 = puVar2;
      puVar1 = (uint *)*puVar2;
    }
  }
  return puVar2;
}
