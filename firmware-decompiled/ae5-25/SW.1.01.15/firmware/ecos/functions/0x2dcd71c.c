// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x140 处的操作。
// 名称：FUN_ram_02dcd71c
// 地址：0x2dcd71c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcd71c(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  if (*param_1 == 0) {
    *param_1 = param_2;
    *(undefined4 *)(param_2 + 0x140) = 0;
    return;
  }
  while (*(int *)(iVar1 + 0x140) != 0) {
    iVar1 = *(int *)(iVar1 + 0x140);
  }
  *(int *)(iVar1 + 0x140) = param_2;
  *(undefined4 *)(param_2 + 0x140) = 0;
  return;
}
