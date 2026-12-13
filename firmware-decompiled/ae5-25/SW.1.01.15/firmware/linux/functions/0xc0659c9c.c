// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xe 处的操作。
// 名称：inet_bind_hash
// 地址：0xc0659c9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_bind_hash(int param_1,int param_2,undefined2 param_3)

{
  int iVar1;

  *(undefined2 *)(param_1 + 0xe) = param_3;
  iVar1 = *(int *)(param_2 + 0x14);
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1 + 0x18;
  }
  *(int *)(param_2 + 0x14) = param_1 + 0x18;
  *(int **)(param_1 + 0x1c) = (int *)(param_2 + 0x14);
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  *(int *)(param_1 + 0x288) = param_2;
  return;
}
