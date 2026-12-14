// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9234、DAT_000d9230，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b638
// 地址：0x2b638
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002b638(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar2 = 1;
  for (iVar4 = DAT_000d9234; iVar4 != DAT_000d9230 * 0x18 + DAT_000d9234; iVar4 = iVar4 + 0x18) {
    uVar1 = (int)(char)(&DAT_000a9da2)[*(int *)(iVar4 + 4)];
    uVar5 = uVar2;
    while (uVar3 = uVar1, uVar3 != 0) {
      uVar1 = uVar5 - uVar3 * (uVar5 / uVar3);
      uVar5 = uVar3;
    }
    if (uVar5 != 0) {
      uVar5 = ((int)(char)(&DAT_000a9da2)[*(int *)(iVar4 + 4)] * uVar2) / uVar5;
    }
    uVar2 = uVar5;
  }
  return;
}
