// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6c330，操作全局量 LAB_ram_02d6c22e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d6c1bc
// 地址：0x2d6c1bc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6c1bc(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;

  uVar1 = FUN_ram_02d6c330(param_2);
  if (param_1 != 0) {
    pbVar3 = (byte *)((uint)*(ushort *)(param_1 + 0xc) * 3 + -3 + *(int *)(param_1 + 0x10));
    uVar2 = FUN_ram_02d6c330((uint)pbVar3[1] << 8 | (uint)*pbVar3 << 0x10 | (uint)pbVar3[2]);
    if (uVar1 <= uVar2) {
      for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc); iVar4 = iVar4 + 1) {
        pbVar3 = (byte *)(*(int *)(param_1 + 0x10) + iVar4 * 3);
        uVar2 = FUN_ram_02d6c330((uint)pbVar3[1] << 8 | (uint)*pbVar3 << 0x10 | (uint)pbVar3[2]);
        iVar5 = iVar4;
        if (uVar1 < uVar2) goto LAB_ram_02d6c22e;
      }
      iVar5 = 0;
LAB_ram_02d6c22e:
      if (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
        *param_3 = iVar5 * (uint)*(byte *)(param_1 + 0xe) >> 1;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
