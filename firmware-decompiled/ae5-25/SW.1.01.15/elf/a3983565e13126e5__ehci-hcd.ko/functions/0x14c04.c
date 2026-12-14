// 功能：实现 unlink_empty_async：检查条件或比较数据并返回判断结果；调用 FUN_00014bb8、FUN_00010bd4，操作全局量 LAB_00014c42，根据条件分支处理，包含循环遍历。
// 名称：unlink_empty_async
// 地址：0x14c04
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void unlink_empty_async(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 0xc0) + 8);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = 0;
  iVar1 = 0;
  do {
    while (((int *)(iVar2 + 0xc) == *(int **)(iVar2 + 0xc) && (*(char *)(iVar2 + 0x4c) == '\x01')))
    {
      iVar3 = iVar3 + 1;
      if (*(int *)(iVar2 + 0x48) != *(int *)(param_1 + 0xd8)) {
        iVar1 = iVar2;
      }
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 == 0) goto LAB_00014c42;
    }
    iVar2 = *(int *)(iVar2 + 8);
  } while (iVar2 != 0);
LAB_00014c42:
  if (iVar1 != 0 && (int *)(param_1 + 200) == *(int **)(param_1 + 200)) {
    *(byte *)(iVar1 + 0x4e) = *(byte *)(iVar1 + 0x4e) | 0x10;
    if (*(char *)(iVar1 + 0x4c) == '\x01') {
      iVar3 = iVar3 + -1;
      FUN_00014bb8(param_1);
    }
    else {
      iVar3 = iVar3 + -1;
    }
  }
  if (iVar3 < 1) {
    return;
  }
  FUN_00010bd4(param_1,7,1);
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
  return;
}
