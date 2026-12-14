// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d6b0
// 地址：0x3d6b0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003d6b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;

  if (*(char *)(param_1 + 0x264) != '\0') {
    uVar5 = *(undefined4 *)(param_1 + 100);
    if (*(int *)(param_1 + 0x1d4) == 0x20000) {
      ft_mem_free(uVar5,*(undefined4 *)(param_1 + 0x26c));
      uVar3 = 0;
      iVar2 = *(int *)(param_1 + 0x270);
      *(undefined4 *)(param_1 + 0x26c) = 0;
      *(undefined2 *)(param_1 + 0x268) = 0;
      if (*(short *)(param_1 + 0x26a) != 0) {
        do {
          uVar4 = (uint)uVar3;
          uVar3 = uVar3 + 1;
          ft_mem_free(uVar5,*(undefined4 *)(iVar2 + uVar4 * 4));
          uVar1 = *(ushort *)(param_1 + 0x26a);
          iVar2 = *(int *)(param_1 + 0x270);
          *(undefined4 *)(iVar2 + uVar4 * 4) = 0;
        } while (uVar3 < uVar1);
      }
      ft_mem_free(uVar5);
      *(undefined4 *)(param_1 + 0x270) = 0;
      *(undefined2 *)(param_1 + 0x26a) = 0;
      *(undefined1 *)(param_1 + 0x264) = 0;
      return;
    }
    if (*(int *)(param_1 + 0x1d4) == 0x28000) {
      ft_mem_free(uVar5,*(undefined4 *)(param_1 + 0x26c));
      *(undefined4 *)(param_1 + 0x26c) = 0;
      *(undefined2 *)(param_1 + 0x268) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x264) = 0;
  return;
}
