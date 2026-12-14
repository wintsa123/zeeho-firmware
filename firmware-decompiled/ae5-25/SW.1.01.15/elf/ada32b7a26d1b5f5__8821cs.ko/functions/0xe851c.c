// 功能：实现 phydm_seq_sorting：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_seq_sorting
// 地址：0xe851c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_seq_sorting(undefined4 param_1,int param_2,int param_3,int param_4,byte param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;

  uVar7 = (uint)param_5;
  if (uVar7 != 0) {
    puVar5 = (uint *)(param_3 + -4);
    uVar1 = 0;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = uVar1;
      uVar1 = uVar1 + 1;
    } while ((uVar1 & 0xff) < uVar7);
    iVar10 = uVar7 - 1;
    if (0 < iVar10) {
      uVar1 = 0;
      do {
        uVar2 = 0;
        if (0 < (int)(iVar10 - uVar1)) {
          do {
            uVar4 = *(uint *)(param_2 + uVar2 * 4);
            iVar6 = uVar2 * 4 + 4;
            if (uVar4 < *(uint *)(param_2 + iVar6)) {
              uVar8 = *(undefined4 *)(param_3 + uVar2 * 4);
              uVar9 = *(undefined4 *)(param_3 + iVar6);
              *(uint *)(param_2 + uVar2 * 4) = *(uint *)(param_2 + iVar6);
              *(uint *)(param_2 + iVar6) = uVar4;
              *(undefined4 *)(param_3 + uVar2 * 4) = uVar9;
              *(undefined4 *)(param_3 + iVar6) = uVar8;
            }
            uVar2 = uVar2 + 1 & 0xff;
          } while ((int)uVar2 < (int)(iVar10 - uVar1));
        }
        uVar1 = uVar1 + 1 & 0xff;
      } while ((int)uVar1 < iVar10);
    }
    piVar3 = (int *)(param_3 + -4);
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      piVar3 = piVar3 + 1;
      *(uint *)(param_4 + *piVar3 * 4) = uVar1;
    } while ((uVar1 & 0xff) < uVar7);
  }
  return;
}
