// 功能：功能未能确认；函数体调用了 FUN_00091932。
// 名称：FUN_00091964
// 地址：0x91964
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091964(void)

{
  uint *puVar1;

  puVar1 = (uint *)FUN_00091932();
  *puVar1 = *puVar1 | 0x200;
  return;
}
