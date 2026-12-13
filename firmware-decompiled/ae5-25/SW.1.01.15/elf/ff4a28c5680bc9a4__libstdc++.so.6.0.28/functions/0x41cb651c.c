// 功能：功能未能确认；可见将 0xbf 写入 puVar1 偏移 1 处的操作。
// 名称：FUN_41cb651c
// 地址：0x41cb651c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb651c(int *param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)*param_1;
  if ((uint)(param_1[1] - (int)puVar1) < 3) {
    return 0;
  }
  *puVar1 = 0xbbef;
  *(undefined1 *)(puVar1 + 1) = 0xbf;
  *param_1 = *param_1 + 3;
  return 1;
}
