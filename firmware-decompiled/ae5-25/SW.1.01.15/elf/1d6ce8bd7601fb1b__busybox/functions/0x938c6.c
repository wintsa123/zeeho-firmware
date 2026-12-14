// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0009394a、LAB_00093956，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000938c6
// 地址：0x938c6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000938c6(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  uVar2 = *(uint *)(param_1 + 0x2c);
  iVar3 = *(int *)(param_1 + 0x30);
  for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
    *(uint *)(param_1 + 0x50) =
         *(uint *)(*(int *)(param_1 + 0x4c) + (uVar2 & 0xff ^ *(uint *)(param_1 + 0x50) >> 0x18) * 4
                  ) ^ *(uint *)(param_1 + 0x50) << 8;
  }
  *(undefined1 *)(uVar2 + param_1 + 100) = 1;
  iVar5 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x34);
  uVar1 = (undefined1)uVar2;
  if (iVar3 == 3) {
    *(undefined1 *)(iVar5 + iVar4) = uVar1;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
LAB_0009394a:
    *(undefined1 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x34)) = uVar1;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
LAB_00093956:
    *(undefined1 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x34)) = uVar1;
    iVar3 = *(int *)(param_1 + 0x34);
  }
  else {
    if (iVar3 < 4) {
      if (iVar3 == 1) goto LAB_00093956;
      if (iVar3 == 2) goto LAB_0009394a;
    }
    *(undefined1 *)(iVar3 + param_1 + 0x60) = 1;
    *(undefined1 *)(iVar5 + iVar4) = uVar1;
    iVar3 = *(int *)(param_1 + 0x34) + 1;
    *(int *)(param_1 + 0x34) = iVar3;
    *(undefined1 *)(*(int *)(param_1 + 0x20) + iVar3) = uVar1;
    iVar3 = *(int *)(param_1 + 0x34) + 1;
    *(int *)(param_1 + 0x34) = iVar3;
    *(undefined1 *)(*(int *)(param_1 + 0x20) + iVar3) = uVar1;
    iVar3 = *(int *)(param_1 + 0x34) + 1;
    *(int *)(param_1 + 0x34) = iVar3;
    *(undefined1 *)(*(int *)(param_1 + 0x20) + iVar3) = uVar1;
    iVar3 = *(int *)(param_1 + 0x34) + 1;
    *(int *)(param_1 + 0x34) = iVar3;
    *(char *)(*(int *)(param_1 + 0x20) + iVar3) = (char)*(undefined4 *)(param_1 + 0x30) + -4;
    iVar3 = *(int *)(param_1 + 0x34);
  }
  *(int *)(param_1 + 0x34) = iVar3 + 1;
  return;
}
