// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10000、0x2840、0x3ff。
// 名称：FUN_41cb69d4
// 地址：0x41cb69d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb69d4(int *param_1,int *param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;

  puVar3 = (uint *)*param_1;
  if (puVar3 != (uint *)param_1[1]) {
    do {
      uVar2 = *puVar3;
      if (param_3 < uVar2) {
        return 2;
      }
      puVar6 = (ushort *)*param_2;
      if (uVar2 < 0x10000) {
        if ((uint)(param_2[1] - (int)puVar6) >> 1 == 0) {
          return 1;
        }
        uVar1 = (ushort)uVar2;
        if ((param_4 & 1) == 0) {
          uVar1 = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
        }
        *puVar6 = uVar1;
        *param_2 = *param_2 + 2;
      }
      else {
        if ((uint)(param_2[1] - (int)puVar6) < 4) {
          return 1;
        }
        uVar4 = (uVar2 >> 10) - 0x2840;
        uVar2 = (uVar2 & 0x3ff) - 0x2400;
        uVar1 = (ushort)uVar2;
        if ((param_4 & 1) == 0) {
          uVar1 = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
          *puVar6 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
          iVar5 = *param_2;
          *param_2 = iVar5 + 2;
        }
        else {
          *puVar6 = (ushort)uVar4;
          iVar5 = *param_2;
          *param_2 = iVar5 + 2;
        }
        *(ushort *)(iVar5 + 2) = uVar1;
        *param_2 = *param_2 + 2;
      }
      puVar3 = (uint *)(*param_1 + 4);
      *param_1 = (int)puVar3;
    } while ((uint *)param_1[1] != puVar3);
  }
  return 0;
}
