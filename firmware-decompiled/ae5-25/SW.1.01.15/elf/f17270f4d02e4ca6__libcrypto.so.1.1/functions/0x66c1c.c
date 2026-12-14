// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00066c54，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00066c1c
// 地址：0x66c1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00066c1c(int *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;

  iVar6 = *param_1;
  pbVar7 = (byte *)param_1[2];
  if (pbVar7 == (byte *)0x0 || iVar6 == 0) {
    iVar9 = 1;
    uVar2 = 0;
    iVar10 = 0;
    iVar6 = 0;
    goto LAB_00066c54;
  }
  bVar1 = *pbVar7;
  if (bVar1 < 0x80 || (param_1[1] & 0x100U) != 0) {
    uVar2 = 0;
    iVar10 = iVar6;
    if ((param_1[1] & 0x100U) != 0) {
      if (0x80 < bVar1) {
        uVar2 = 0xff;
        iVar10 = iVar6 + 1;
        iVar9 = iVar6 + 1;
        goto LAB_00066c54;
      }
      if (bVar1 == 0x80) {
        if (iVar6 == 1) {
          uVar2 = 0;
          iVar9 = iVar6;
        }
        else {
          bVar1 = 0;
          pbVar8 = pbVar7;
          do {
            pbVar8 = pbVar8 + 1;
            bVar1 = bVar1 | *pbVar8;
          } while (pbVar8 != pbVar7 + iVar6 + -1);
          if (bVar1 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = 0xff;
          }
          iVar10 = (uVar2 & 1) + iVar6;
          iVar9 = iVar10;
        }
        goto LAB_00066c54;
      }
      uVar2 = 0xff;
    }
  }
  else {
    uVar2 = 0;
    iVar10 = iVar6 + 1;
  }
  iVar9 = iVar10;
LAB_00066c54:
  if ((param_2 != (int *)0x0) && (puVar4 = (undefined1 *)*param_2, puVar4 != (undefined1 *)0x0)) {
    puVar3 = puVar4 + iVar10;
    *puVar4 = (char)uVar2;
    pbVar8 = pbVar7 + iVar6;
    uVar5 = uVar2 & 1;
    if (iVar6 != 0) {
      do {
        pbVar8 = pbVar8 + -1;
        uVar5 = uVar5 + (*pbVar8 ^ uVar2);
        puVar3 = puVar3 + -1;
        *puVar3 = (char)uVar5;
        uVar5 = uVar5 >> 8;
      } while (pbVar7 != pbVar8);
    }
    *param_2 = *param_2 + iVar9;
  }
  return iVar9;
}
