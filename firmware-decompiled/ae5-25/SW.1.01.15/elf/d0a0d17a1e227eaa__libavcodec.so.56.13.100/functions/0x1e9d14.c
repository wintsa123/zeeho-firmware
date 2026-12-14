// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_001e9d14
// 地址：0x1e9d14
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e9d14(undefined2 *param_1,uint param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint uVar9;
  int iVar10;

  if ((0 < param_4) && (0 < param_3)) {
    puVar8 = param_1 + param_3;
    uVar9 = param_5[4];
    iVar1 = *param_5;
    iVar10 = 0;
    do {
      uVar4 = param_5[2];
      puVar2 = param_1;
      do {
        uVar7 = uVar4 & 7;
        uVar5 = uVar4 + param_6;
        uVar6 = *(uint *)(iVar1 + (uVar4 >> 3));
        uVar4 = uVar5;
        if (uVar9 <= uVar5) {
          uVar4 = uVar9;
        }
        param_5[2] = uVar4;
        puVar3 = puVar2 + 1;
        *puVar2 = (short)((((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                             (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << uVar7) >>
                          (0x20U - param_6 & 0xff)) << (0xcU - param_6 & 0xff));
        puVar2 = puVar3;
      } while (puVar8 != puVar3);
      iVar10 = iVar10 + 1;
      param_1 = (undefined2 *)((int)param_1 + (param_2 & 0xfffffffe));
      puVar8 = (undefined2 *)((int)puVar8 + (param_2 & 0xfffffffe));
    } while (param_4 != iVar10);
  }
  return;
}
