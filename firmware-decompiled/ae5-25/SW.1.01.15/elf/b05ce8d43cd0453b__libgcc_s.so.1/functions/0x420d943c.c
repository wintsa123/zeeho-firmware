// 功能：功能未能确认；可见将 3 写入 param_1 偏移 2 处的操作。
// 名称：FUN_420d943c
// 地址：0x420d943c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint FUN_420d943c(uint *param_1)

{
  uint uVar1;
  uint *puVar2;

  if ((char)param_1[2] != '\0') {
    uVar1 = *param_1;
    *(char *)(param_1 + 2) = (char)param_1[2] + -1;
    *param_1 = uVar1 << 8;
    return uVar1 >> 0x18;
  }
  if (*(char *)((int)param_1 + 9) == '\0') {
    return 0xb0;
  }
  puVar2 = (uint *)param_1[1];
  *(char *)((int)param_1 + 9) = *(char *)((int)param_1 + 9) + -1;
  param_1[1] = (uint)(puVar2 + 1);
  uVar1 = *puVar2;
  *(undefined1 *)(param_1 + 2) = 3;
  *param_1 = uVar1 << 8;
  return uVar1 >> 0x18;
}
