// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007800c，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00078238
// 地址：0x78238
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00078238(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  puVar1 = DAT_000d9a80;
  if ((int)param_1 < 1) {
    *DAT_000d9a80 = 0;
  }
  else {
    uVar2 = DAT_000d9a80[0xe];
    if (*(uint *)(*(int *)(uVar2 + *DAT_000d9a80 * 4) + -4) < param_1) {
      while (uVar2 = *puVar1, param_1 != *(uint *)(*(int *)(puVar1[0xe] + uVar2 * 4) + -4)) {
        if (uVar2 < puVar1[5]) {
          *puVar1 = uVar2 + 1;
        }
        else {
          if ((int)puVar1[10] < 1) {
            return;
          }
          FUN_0007800c();
        }
      }
    }
    else {
      while ((uVar3 = *puVar1, param_1 != *(uint *)(*(int *)(uVar2 + uVar3 * 4) + -4) &&
             (0 < (int)uVar3))) {
        *puVar1 = uVar3 - 1;
      }
    }
  }
  return;
}
