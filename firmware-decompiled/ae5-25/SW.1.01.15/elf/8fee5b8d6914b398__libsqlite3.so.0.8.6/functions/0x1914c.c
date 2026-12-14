// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000842d0、LAB_000191ce，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001914c
// 地址：0x1914c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001914c(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  if (0 < *(int *)(param_2 + 0x14)) {
    iVar7 = 0;
    iVar6 = (int)*(short *)(param_1 + 0x22);
    do {
      pbVar2 = *(byte **)(param_2 + 0x28 + iVar7 * 8);
      if (0 < iVar6) {
        iVar5 = 0;
        piVar8 = (int *)(param_3 + -4);
        do {
          while ((piVar8 = piVar8 + 1, -1 < *piVar8 ||
                 (param_4 != 0 && *(short *)(param_1 + 0x20) == iVar5))) {
            if (pbVar2 == (byte *)0x0) {
              if ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + iVar5 * 0x10 + 0xf) << 0x1f) < 0) {
                return 1;
              }
            }
            else {
              pbVar3 = *(byte **)(*(int *)(param_1 + 4) + iVar5 * 0x10);
              uVar4 = (uint)*pbVar3;
              pbVar1 = pbVar2;
              if ((&DAT_000842d0)[uVar4] == (&DAT_000842d0)[*pbVar2]) {
                do {
                  if (uVar4 == 0) {
                    return 1;
                  }
                  pbVar3 = pbVar3 + 1;
                  uVar4 = (uint)*pbVar3;
                  pbVar1 = pbVar1 + 1;
                } while ((&DAT_000842d0)[uVar4] == (&DAT_000842d0)[*pbVar1]);
              }
            }
            iVar5 = iVar5 + 1;
            if (iVar5 == iVar6) goto LAB_000191ce;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != iVar6);
      }
LAB_000191ce:
      iVar7 = iVar7 + 1;
    } while (iVar7 != *(int *)(param_2 + 0x14));
  }
  return 0;
}
