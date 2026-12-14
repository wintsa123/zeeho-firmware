// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00027150、FUN_00021b3c，操作全局量 DAT_00029d9c、DAT_00029da3，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021b9c
// 地址：0x21b9c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00021b9c(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar3 = *(int *)(param_1 + 0x260) + 1;
  *(uint *)(param_1 + 0x260) = uVar3;
  if (uVar3 < *(uint *)(param_1 + 0x250)) {
    return;
  }
  if (*(char *)(param_1 + 0x29c) != '\0') {
    *(undefined4 *)(param_1 + 0x260) = 0;
    memset(*(void **)(param_1 + 0x268),0,*(int *)(param_1 + 600) + 1);
    for (uVar3 = (uint)(byte)(*(char *)(param_1 + 0x29d) + 1); (uVar3 & 0xff) < 7; uVar3 = uVar3 + 1
        ) {
      uVar6 = (uint)(byte)(&DAT_00029d9c)[uVar3];
      uVar4 = (*(int *)(param_1 + 0x248) + -1 + uVar6) - (uint)(byte)(&DAT_00029da3)[uVar3];
      uVar2 = FUN_00027150(uVar4,uVar6);
      *(undefined4 *)(param_1 + 0x25c) = uVar2;
      if (*(int *)(param_1 + 0x1c4) << 0x1e < 0) {
LAB_00021c26:
        *(char *)(param_1 + 0x29d) = (char)uVar3;
        return;
      }
      bVar1 = (&DAT_00029daa)[uVar3];
      uVar5 = (*(int *)(param_1 + 0x24c) + -1 + (uint)bVar1) - (uint)(byte)(&DAT_00029db1)[uVar3];
      uVar2 = FUN_00027150(uVar5);
      *(undefined4 *)(param_1 + 0x250) = uVar2;
      if ((bVar1 <= uVar5) && (uVar6 <= uVar4)) goto LAB_00021c26;
    }
    *(char *)(param_1 + 0x29d) = (char)uVar3;
  }
  FUN_00021b3c(param_1);
  return;
}
