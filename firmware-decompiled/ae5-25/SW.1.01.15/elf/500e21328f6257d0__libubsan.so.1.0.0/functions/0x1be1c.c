// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 0x188 处的操作。
// 名称：FUN_0001be1c
// 地址：0x1be1c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001be1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00019148(0x628,0);
  *puVar1 = param_3;
  puVar1[1] = param_4;
  puVar1[2] = 0;
  puVar1[0x23] = 0;
  puVar1[100] = 0;
  puVar1[0xe5] = 0;
  *(undefined1 *)(puVar1 + 0x188) = 0;
  return;
}
