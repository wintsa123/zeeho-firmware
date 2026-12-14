// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003bf20
// 地址：0x3bf20
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003bf20(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (*(int *)(param_1 + 0x1c) != -1) {
    uVar6 = *(uint *)(param_1 + 0x24);
    uVar5 = *(int *)(param_1 + 0x1c) + 1;
    if (uVar6 < *(uint *)(param_1 + 0x28)) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x10) + uVar6 * 0xc + 0x10);
      do {
        uVar3 = *puVar1;
        uVar2 = puVar1[1];
        uVar4 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        uVar3 = puVar1[2];
        if (uVar5 < uVar4) {
          uVar5 = uVar4;
        }
        if (uVar3 != 0 &&
            uVar5 <= (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18)) {
          *(uint *)(param_1 + 0x1c) = uVar5;
          *(uint *)(param_1 + 0x20) =
               uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18;
          *(uint *)(param_1 + 0x24) = uVar6;
          return;
        }
        uVar6 = uVar6 + 1;
        puVar1 = puVar1 + 3;
      } while (uVar6 != *(uint *)(param_1 + 0x28));
    }
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}
