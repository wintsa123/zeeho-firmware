// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "Not enough room for building extended capabil…"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000c9be6
// 地址：0xc9be6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c9be6(int param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;

  uVar3 = *(uint *)(param_1 + 0x304);
  if (uVar3 < 0xb) {
    uVar3 = 0xb;
  }
  uVar4 = uVar3 & 0xff;
  if (param_3 < uVar4 + 2) {
    FUN_000204c8(3,"Not enough room for building extended capabilities element");
    iVar1 = -1;
  }
  else {
    *param_2 = 0x7f;
    param_2[1] = (char)uVar3;
    pbVar2 = param_2 + 2;
    for (uVar3 = 0; (uVar3 & 0xff) < uVar4; uVar3 = uVar3 + 1) {
      *pbVar2 = 0;
      switch(uVar3 & 0xff) {
      case 1:
        if (*(int *)(*(int *)(param_1 + 0xcc) + 0x334) != 0) goto switchD_000c9c4e_caseD_a;
        break;
      case 3:
        if (*(int *)(*(int *)(param_1 + 0xcc) + 0x17c) != 0) {
          *pbVar2 = 0x80;
        }
        break;
      case 4:
        if ((*(uint *)(param_1 + 0x2e0) & 0x40000000) != 0) {
          *pbVar2 = 1;
        }
        break;
      case 5:
        if (*(int *)(*(int *)(param_1 + 0xcc) + 0x1a0) != 0) goto switchD_000c9c4e_caseD_6;
        break;
      case 6:
switchD_000c9c4e_caseD_6:
        *pbVar2 = 0x40;
        break;
      case 8:
        if (*(int *)(*(int *)(param_1 + 0xcc) + 0x318) == 0) {
          bVar5 = 0;
        }
        else {
          bVar5 = 0x40;
        }
        *pbVar2 = bVar5;
        if (*(int *)(*(int *)(param_1 + 0xcc) + 0x31c) != 0) {
          *pbVar2 = bVar5 | 0x80;
        }
        break;
      case 10:
switchD_000c9c4e_caseD_a:
        *pbVar2 = 0x20;
      }
      if (uVar3 < *(uint *)(param_1 + 0x304)) {
        bVar5 = *pbVar2 & ~*(byte *)(*(int *)(param_1 + 0x300) + uVar3);
        *pbVar2 = bVar5;
        *pbVar2 = bVar5 | *(byte *)(*(int *)(param_1 + 0x2fc) + uVar3);
      }
      pbVar2 = pbVar2 + 1;
    }
    while (iVar1 = 0, uVar4 != 0) {
      uVar3 = uVar4 - 1;
      if ((param_2 + 2)[uVar3] != 0) {
        return uVar4 + 2;
      }
      param_2[1] = (char)uVar3;
      uVar4 = uVar3;
    }
  }
  return iVar1;
}
