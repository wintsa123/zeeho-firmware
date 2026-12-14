// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x108、0x10c。
// 名称：FUN_41c9dd20
// 地址：0x41c9dd20
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41c9dd20(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  if (param_3 == 0) {
    return;
  }
  puVar4 = (undefined1 *)(param_2 + -1);
  iVar3 = *(int *)(param_1 + 0x100);
  do {
    puVar4 = puVar4 + 1;
    uVar1 = *puVar4;
    if (iVar3 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar3 = 0;
      iVar2 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar2 = iVar3 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar2;
    *(undefined1 *)(param_1 + iVar3) = uVar1;
    *(undefined1 *)(param_1 + 0x104) = uVar1;
    iVar3 = iVar2;
  } while (puVar4 != (undefined1 *)(param_3 + param_2 + -1));
  return;
}
