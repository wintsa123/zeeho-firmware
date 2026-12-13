// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 0x188 处的操作。
// 名称：FUN_000df018
// 地址：0xdf018
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000df018(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000dc400(0x628,0);
  *puVar1 = param_3;
  puVar1[1] = param_4;
  puVar1[2] = 0;
  puVar1[0x23] = 0;
  puVar1[100] = 0;
  puVar1[0xe5] = 0;
  *(undefined1 *)(puVar1 + 0x188) = 0;
  return;
}
