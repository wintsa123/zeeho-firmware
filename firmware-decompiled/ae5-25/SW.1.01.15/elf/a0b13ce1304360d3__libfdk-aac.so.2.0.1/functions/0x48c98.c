// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000493b8、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048c98
// 地址：0x48c98
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048c98(int param_1,int param_2,int *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  int local_88;
  int aiStack_68 [7];
  int aiStack_4c [10];

  uVar2 = (uint)*(byte *)(param_1 + 0x400d);
  uVar8 = (uint)*(byte *)(param_1 + 0x400c);
  if (*(int *)(param_1 + 4) << 0x1e < 0) {
    if (*(char *)(param_1 + 0x400f) == '\0' || uVar8 <= uVar2) {
      return 0;
    }
    if (uVar8 < 9 && (param_4 != 0 && (param_2 != 0 && param_3 != (int *)0x0))) {
      bVar13 = uVar2 == 8;
      if (uVar2 < 9) {
        bVar13 = *param_5 == uVar8;
      }
      if (bVar13) {
        iVar7 = 0;
        piVar12 = aiStack_4c + 1;
        iVar1 = FUN_000493b8(*(undefined4 *)(param_1 + 0xc));
        piVar3 = piVar12;
        do {
          iVar7 = iVar7 + 1;
          *piVar3 = param_4;
          param_4 = param_4 + iVar1 * 4;
          piVar3 = piVar3 + 1;
        } while (iVar7 < (int)uVar8);
        if (0 < iVar1) {
          local_88 = 0;
          uVar6 = uVar2;
          if (uVar8 <= uVar2) {
            uVar6 = uVar8;
          }
          do {
            if (uVar2 != 0) {
              piVar3 = param_3;
              piVar11 = aiStack_68;
              do {
                piVar10 = piVar3 + 1;
                iVar9 = *piVar3;
                iVar7 = 0;
                iVar4 = 0;
                *piVar11 = 0;
                piVar5 = piVar12;
                piVar3 = (int *)(param_2 + -4);
                do {
                  piVar3 = piVar3 + 1;
                  iVar4 = iVar4 + 1;
                  iVar7 = iVar7 + (int)((ulonglong)
                                        ((longlong)*(int *)(*piVar5 + local_88 * 4) *
                                        (longlong)
                                        *(int *)(param_1 + 0x3ff8 + (iVar9 + *piVar3 * 8 + 6) * 4))
                                       >> 0x20) * 8;
                  piVar5 = piVar5 + 1;
                } while (iVar4 < (int)uVar8);
                *piVar11 = iVar7;
                piVar3 = piVar10;
                piVar11 = piVar11 + 1;
              } while (param_3 + uVar2 != piVar10);
              iVar7 = 0;
              piVar3 = piVar12;
              piVar11 = aiStack_68;
              do {
                iVar7 = iVar7 + 1;
                *(int *)(*piVar3 + local_88 * 4) = *piVar11;
                piVar3 = piVar3 + 1;
                piVar11 = piVar11 + 1;
              } while (iVar7 < (int)uVar6);
            }
            local_88 = local_88 + 1;
          } while (iVar1 != local_88);
        }
        piVar3 = aiStack_4c + uVar2;
        uVar6 = uVar2;
        do {
          piVar3 = piVar3 + 1;
          uVar6 = uVar6 + 1;
          memset((void *)*piVar3,0,iVar1 * 4);
        } while ((int)uVar6 < (int)uVar8);
        *param_5 = uVar2;
        return 0;
      }
    }
  }
  return 0xffffd8f0;
}
