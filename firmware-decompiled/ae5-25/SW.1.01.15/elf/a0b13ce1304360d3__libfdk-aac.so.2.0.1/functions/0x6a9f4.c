// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000bbb90、DAT_000bbb91，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006a9f4
// 地址：0x6a9f4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006a9f4(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;

  if (0 < *(int *)(param_1 + 0x5c)) {
    iVar4 = *(int *)(param_1 + 0x54);
    if ((&DAT_000bbb90)[iVar4 * 2] != -1 && iVar4 == 7) {
      *(undefined1 *)(param_1 + 0x44c) = 0;
    }
    else {
      *(undefined *)(param_1 + 0x44c) = (&DAT_000bbb90)[iVar4 * 2];
    }
    if (*(int *)(param_1 + 0x5c) != 1) {
      if ((&DAT_000bbb91)[iVar4 * 2] != -1 && iVar4 == 7) {
        *(undefined1 *)(param_1 + 0x44d) = 0;
      }
      else {
        *(undefined *)(param_1 + 0x44d) = (&DAT_000bbb91)[iVar4 * 2];
      }
    }
  }
  if (param_2 == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x448);
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x448);
    puVar2 = puVar1 + 0x2f;
    do {
      puVar3 = puVar2 + 1;
      *puVar2 = 0x40000000;
      puVar2[0x14] = 0x1f;
      puVar2[10] = 0;
      puVar2[0xf] = 0;
      puVar2[0x19] = 0;
      puVar2 = puVar3;
    } while (puVar3 != puVar1 + 0x34);
  }
  *puVar1 = 0x7f895480;
  puVar1[1] = 0x7b707280;
  return;
}
