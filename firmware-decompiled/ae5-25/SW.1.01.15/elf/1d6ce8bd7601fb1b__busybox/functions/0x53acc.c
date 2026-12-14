// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00053acc
// 地址：0x53acc
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00053acc(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = *(int *)(param_1 + 0x14) * 0xc + *(uint *)(param_1 + 0xc);
  uVar4 = *(uint *)(iVar2 + -8);
  uVar1 = iVar2 - 0xc;
  if (*(char *)(DAT_000d9a5c + 0x4b) != '\0') {
    for (; (uVar4 == 0 && (*(uint *)(param_1 + 0xc) <= uVar1 - 0xc)); uVar1 = uVar1 - 0xc) {
      uVar4 = *(uint *)(uVar1 - 8);
    }
  }
  uVar1 = (uVar4 & 0xffff) >> 8;
  uVar3 = uVar4 & 0x7f;
  if (uVar3 != 0) {
    if (((int)((uVar4 * 0x10000 + (uVar4 & 0xffff)) * 0x100) >> 0x10 < 0x7f01) &&
       (uVar1 = uVar3, uVar3 == 2)) {
      *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) | 1;
    }
    uVar1 = uVar1 + 0x80;
  }
  return uVar1;
}
