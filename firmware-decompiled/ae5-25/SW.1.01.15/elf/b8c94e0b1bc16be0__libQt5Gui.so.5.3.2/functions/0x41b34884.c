// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_41b34884
// 地址：0x41b34884
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b34884(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  void *__src;
  undefined1 auStack_b4 [156];

  FUN_41b34820();
  FUN_41b34576(auStack_b4,param_3);
  puVar2 = (uint *)*param_1;
  uVar1 = puVar2[1];
  if ((1 < *puVar2) || ((int)(puVar2[2] & 0x7fffffff) <= (int)uVar1)) {
    FUN_41b34664(param_1,uVar1,uVar1 + 1,8);
  }
  iVar3 = *param_1;
  __src = (void *)(param_2 * 0x9c + *(int *)(iVar3 + 0xc) + iVar3);
  memmove((void *)((int)__src + 0x9c),__src,
          (*(int *)(iVar3 + 4) + (param_2 * 0x9c >> 2) * 0x69069069) * 0x9c);
  FUN_41b34576(__src,auStack_b4);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_41b34488(auStack_b4);
  return;
}
