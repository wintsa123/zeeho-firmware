// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000252ba，使用字符串 "40 MHz affected channel range: [%d,%d] MHz"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009cc68
// 地址：0x9cc68
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009cc68(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (*(int *)(param_1 + 0x464) != 0) {
    iVar5 = *(int *)(param_1 + 0x474);
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x124) < 1) {
      iVar7 = iVar5 + -0x14;
    }
    else {
      iVar7 = iVar5 + 0x14;
    }
    iVar5 = (iVar7 + iVar5) / 2;
    iVar7 = iVar5 + -0x28;
    iVar5 = iVar5 + 0x28;
    FUN_000204c8(2,"40 MHz affected channel range: [%d,%d] MHz",iVar7,iVar5);
    iVar8 = *(int *)(param_1 + 0x464);
    uVar1 = *(int *)(iVar8 + 4) + 1;
    if (uVar1 >> 0x1e == 0) {
      iVar2 = FUN_000252ba(uVar1 * 4);
      *param_2 = iVar2;
      if (iVar2 != 0) {
        iVar6 = 0;
        for (iVar4 = 0; iVar4 < *(int *)(iVar8 + 4); iVar4 = iVar4 + 1) {
          iVar3 = iVar4 * 0x68 + *(int *)(iVar8 + 8);
          if (((-1 < *(int *)(iVar3 + 8) << 0x1f) && (iVar3 = *(int *)(iVar3 + 4), iVar7 <= iVar3))
             && (iVar3 <= iVar5)) {
            *(int *)(iVar2 + iVar6 * 4) = iVar3;
            iVar6 = iVar6 + 1;
          }
        }
      }
    }
    else {
      *param_2 = 0;
    }
  }
  return;
}
