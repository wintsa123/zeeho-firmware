// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000584b8、DAT_000584bc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0002af28
// 地址：0x2af28
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_0002af28(int param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_50 [16];

  aiStack_50[2] = DAT_000584b8;
  aiStack_50[3] = DAT_000584bc;
  aiStack_50[4] = DAT_000584c0;
  aiStack_50[5] = DAT_000584c4;
  aiStack_50[6] = DAT_000584c8;
  aiStack_50[7] = DAT_000584cc;
  aiStack_50[8] = DAT_000584d0;
  aiStack_50[9] = DAT_000584d4;
  aiStack_50[10] = DAT_000584d8;
  aiStack_50[0xb] = DAT_000584dc;
  aiStack_50[0xc] = DAT_000584e0;
  aiStack_50[0xd] = DAT_000584e4;
  aiStack_50[0xe] = DAT_000584e8;
  aiStack_50[0xf] = DAT_000584ec;
  iVar1 = 1;
  do {
    iVar2 = iVar1 + 1;
    if (aiStack_50[iVar1 * 2] == param_1) {
      return aiStack_50[(iVar1 + -1) * 2 + 3];
    }
    iVar1 = iVar2;
  } while (iVar2 != 8);
  return 0;
}
