// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c 处的操作。
// 名称：m_cache_vma.part.0
// 地址：0xc04c2fdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void m_cache_vma_part_0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0xc);
  if (iVar2 == param_2) {
    uVar1 = 0xffffffff;
  }
  else if (iVar2 == 0 && *(int *)(param_2 + 8) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}
