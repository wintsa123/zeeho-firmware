// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlDocGetRootElement，操作全局量 LAB_000598d4、LAB_00059862，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000597d6
// 地址：0x597d6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

ushort FUN_000597d6(int param_1)

{
  ushort uVar1;
  int iVar2;
  byte *pbVar3;
  ushort uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  if (param_1 != 0) {
    iVar2 = param_1;
    if (((*(int *)(param_1 + 4) == 9) && (iVar2 = xmlDocGetRootElement(), iVar2 == 0)) &&
       (iVar2 = *(int *)(param_1 + 0xc), iVar2 == 0)) {
      return 0;
    }
    switch(*(undefined4 *)(iVar2 + 4)) {
    case 1:
    case 2:
      uVar1 = 0;
      pbVar3 = (byte *)0x0;
      iVar9 = 2;
      iVar7 = *(int *)(iVar2 + 0xc);
      do {
        if (iVar7 == 0) {
          return uVar1;
        }
        uVar8 = *(uint *)(iVar7 + 4);
        if (uVar8 < 9) {
          if ((6 < uVar8) || (uVar8 - 3 < 2)) {
            pbVar3 = *(byte **)(iVar7 + 0x28);
          }
        }
        else if (uVar8 == 0x12) {
          pbVar3 = *(byte **)(iVar7 + 8);
        }
        if (pbVar3 != (byte *)0x0) {
          uVar4 = (ushort)*pbVar3;
          if (uVar4 != 0) {
            if (iVar9 == 1) {
              return uVar1 + uVar4 * 0x100;
            }
            if (pbVar3[1] != 0) {
              return CONCAT11(pbVar3[1],*pbVar3);
            }
            iVar9 = 1;
            uVar1 = uVar4;
          }
        }
        iVar5 = *(int *)(iVar7 + 0xc);
        if (((iVar5 == 0) || (uVar8 == 0xe)) || (*(int *)(iVar5 + 4) == 0x11)) {
          if (iVar2 == iVar7) {
            return uVar1;
          }
          iVar5 = *(int *)(iVar7 + 0x18);
          if (iVar5 == 0) {
            do {
              iVar7 = *(int *)(iVar7 + 0x14);
              if (iVar7 == 0) {
                iVar5 = iVar7;
                goto LAB_000598d4;
              }
              if (iVar2 == iVar7) goto LAB_000598d4;
            } while (*(int *)(iVar7 + 0x18) == 0);
            iVar5 = *(int *)(iVar7 + 0x18);
          }
        }
LAB_000598d4:
        iVar7 = iVar5;
      } while( true );
    case 3:
    case 4:
    case 7:
    case 8:
      pcVar6 = *(char **)(iVar2 + 0x28);
      break;
    default:
      goto LAB_00059862;
    case 0x12:
      pcVar6 = *(char **)(iVar2 + 8);
    }
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
      return CONCAT11(pcVar6[1],*pcVar6);
    }
  }
LAB_00059862:
  return 0;
}
