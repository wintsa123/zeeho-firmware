// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00092830、FUN_00094e48、FUN_000965fc、FUN_000924bc，使用字符串 "xmlRelaxNGParseElement: element has no childr…"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0009746c
// 地址：0x9746c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_0009746c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;

  puVar1 = (undefined4 *)FUN_00092830();
  if (puVar1 != (undefined4 *)0x0) {
    iVar7 = *(int *)(param_2 + 0xc);
    *puVar1 = 4;
    puVar1[7] = *(undefined4 *)(param_1 + 0x30);
    if (iVar7 == 0) {
      uVar5 = 0x3f9;
      pcVar6 = "xmlRelaxNGParseElement: element has no children\n";
    }
    else {
      iVar2 = FUN_00094e48(param_1,iVar7,puVar1);
      if ((iVar2 == 0) || (iVar7 = *(int *)(iVar7 + 0x18), iVar7 != 0)) {
        piVar8 = (int *)0x0;
        uVar5 = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(param_1 + 0x2c) = 0;
        do {
          piVar3 = (int *)FUN_000965fc(param_1,iVar7);
          if (piVar3 == (int *)0x0) goto switchD_000974f6_default;
          piVar3[7] = (int)puVar1;
          switch(*piVar3) {
          case 0:
          case 1:
          case 3:
          case 4:
          case 5:
          case 7:
          case 8:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x13:
            if (piVar8 == (int *)0x0) {
              puVar1[6] = piVar3;
            }
            else {
              if ((*piVar8 == 4) && ((int *)puVar1[6] == piVar8)) {
                puVar4 = (undefined4 *)FUN_00092830(param_1,param_2);
                puVar1[6] = puVar4;
                if (puVar4 == (undefined4 *)0x0) {
                  puVar1[6] = piVar8;
                }
                else {
                  puVar4[6] = piVar8;
                  *puVar4 = 0x12;
                }
              }
              piVar8[8] = (int)piVar3;
            }
            piVar8 = piVar3;
            goto switchD_000974f6_default;
          case 2:
            pcVar6 = "RNG Internal error, except found in element\n";
            break;
          case 6:
            pcVar6 = "RNG Internal error, param found in element\n";
            break;
          case 9:
            piVar3[8] = puVar1[9];
            puVar1[9] = piVar3;
            goto switchD_000974f6_default;
          case 0x14:
            pcVar6 = "RNG Internal error, start found in element\n";
            break;
          case -1:
            pcVar6 = "RNG Internal error, noop found in element\n";
            break;
          default:
            goto switchD_000974f6_default;
          }
          FUN_000924bc(param_1,param_2,0x3fa,pcVar6,0,0);
switchD_000974f6_default:
          iVar7 = *(int *)(iVar7 + 0x18);
          if (iVar7 == 0) {
            *(undefined4 *)(param_1 + 0x2c) = uVar5;
            return puVar1;
          }
        } while( true );
      }
      uVar5 = 0x3fc;
      pcVar6 = "xmlRelaxNGParseElement: element has no content\n";
    }
    FUN_000924bc(param_1,param_2,uVar5,pcVar6,0,0);
  }
  return puVar1;
}
