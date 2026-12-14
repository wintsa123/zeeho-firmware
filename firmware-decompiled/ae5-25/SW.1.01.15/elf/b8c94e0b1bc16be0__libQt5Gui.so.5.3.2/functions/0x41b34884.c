// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b34820、FUN_41b34576、FUN_41b34664、memmove、FUN_41b34488，根据条件分支处理，读写参数对象字段。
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
