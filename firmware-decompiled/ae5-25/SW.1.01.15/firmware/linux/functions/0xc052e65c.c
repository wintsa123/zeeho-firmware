// 功能：裁剪内核首段异常表，删除已初始化后不再需要的条目
// 名称：trim_init_extable
// 地址：0xc052e65c
// 组件：Linux
// 反编译器：Ghidra 12.2

void trim_init_extable(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 200);
  if (iVar3 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0xe8);
  puVar2 = *(uint **)(param_1 + 0xcc);
  while ((uVar1 <= *puVar2 && (iVar3 = iVar3 + -1, *puVar2 < *(int *)(param_1 + 0xec) + uVar1))) {
    puVar2 = puVar2 + 2;
    *(int *)(param_1 + 200) = iVar3;
    *(uint **)(param_1 + 0xcc) = puVar2;
    if (iVar3 == 0) {
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 200);
  if (iVar3 != 0) {
    while( true ) {
      iVar3 = iVar3 + -1;
      if ((puVar2[iVar3 * 2] < uVar1) || (*(int *)(param_1 + 0xec) + uVar1 <= puVar2[iVar3 * 2]))
      break;
      *(int *)(param_1 + 200) = iVar3;
      if (iVar3 == 0) {
        return;
      }
    }
  }
  return;
}
