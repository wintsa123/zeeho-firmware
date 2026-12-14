// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014820、FUN_000127d4、FUN_00012812、FUN_00012800、FUN_000135f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001282a
// 地址：0x1282a
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_0001282a(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined1 auStack_220 [8];
  ushort auStack_218 [256];

  *param_3 = 0;
  iVar2 = FUN_00014820(auStack_218,param_4,0x100,param_5);
  if ((iVar2 == 0) && (iVar2 = FUN_000127d4(param_1,param_2,auStack_220), iVar2 == 0)) {
    while( true ) {
      iVar2 = FUN_00012812(auStack_220);
      *param_3 = iVar2;
      if (iVar2 == 0) break;
      iVar4 = *(int *)(param_1 + 8);
      puVar5 = (ushort *)(iVar2 + 0x40);
      puVar6 = auStack_218;
      do {
        uVar3 = (uint)*puVar6;
        sVar1 = *(short *)(iVar4 + (uint)*puVar5 * 2);
        if ((uVar3 == 0) || (*puVar5 == 0)) {
          if (*(short *)(iVar4 + uVar3 * 2) == sVar1) {
            FUN_00012800(param_1,auStack_220);
            return 0;
          }
          break;
        }
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (*(short *)(iVar4 + uVar3 * 2) == sVar1);
      FUN_000135f4(param_1);
    }
    FUN_00012800(param_1,auStack_220);
    iVar2 = -2;
  }
  return iVar2;
}
