// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008dcbc、xmlHashCreateDict、xmlHashAddEntry、FUN_0008a0a0、FUN_00089f94，使用字符串 "complex type definition"，并访问全局量 LAB_000922e6，按多分支选择处理路径。
// 名称：FUN_00092268
// 地址：0x92268
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00092268(int param_1,uint *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *local_38;
  char *local_34;
  int local_2c [2];

  if (param_2 == (uint *)0x0) {
    return 0xffffffff;
  }
  if ((param_2[1] & 2) == 0) {
    piVar4 = (int *)param_2[0xb];
    param_2[1] = param_2[1] | 2;
    if (0 < piVar4[1]) {
      local_38 = "complex type definition";
      local_34 = "simple type definition";
      iVar7 = 0;
      do {
        piVar9 = *(int **)(*piVar4 + iVar7 * 4);
        switch(*piVar9) {
        case 4:
        case 5:
          if (piVar9[0xc] << 1 < 0) goto LAB_000922e6;
          iVar8 = piVar9[2];
          uVar5 = param_2[0xd];
          if (1 < *param_2) {
            uVar5 = *(uint *)(uVar5 + 0x34);
          }
          piVar4 = (int *)(uVar5 + 0x1c);
          if (*(int *)(uVar5 + 0x1c) != 0) goto LAB_00092316;
          goto LAB_00092396;
        default:
          if (param_1 != 0) {
            FUN_0008dcbc(param_1,"xmlSchemaAddComponents","Unexpected global component type");
            piVar4 = (int *)param_2[0xb];
          }
          goto LAB_000922e6;
        case 0xe:
          iVar8 = piVar9[2];
          uVar5 = param_2[0xd];
          if (1 < *param_2) {
            uVar5 = *(uint *)(uVar5 + 0x34);
          }
          piVar4 = (int *)(uVar5 + 0x28);
          iVar6 = *(int *)(uVar5 + 0x28);
          break;
        case 0xf:
          iVar8 = piVar9[2];
          uVar5 = param_2[0xd];
          if (1 < *param_2) {
            uVar5 = *(uint *)(uVar5 + 0x34);
          }
          piVar4 = (int *)(uVar5 + 0x20);
          iVar6 = *(int *)(uVar5 + 0x20);
          break;
        case 0x10:
          if (-1 < piVar9[9] << 0x1c) {
            iVar8 = piVar9[2];
            uVar5 = param_2[0xd];
            if (1 < *param_2) {
              uVar5 = *(uint *)(uVar5 + 0x34);
            }
            piVar4 = (int *)(uVar5 + 0x24);
            iVar6 = *(int *)(uVar5 + 0x24);
            break;
          }
          goto LAB_000922e6;
        case 0x11:
          if (-1 < piVar9[7] << 0x1e) {
            iVar8 = piVar9[4];
            uVar5 = param_2[0xd];
            if (1 < *param_2) {
              uVar5 = *(uint *)(uVar5 + 0x34);
            }
            piVar4 = (int *)(uVar5 + 0x38);
            iVar6 = *(int *)(uVar5 + 0x38);
            break;
          }
          goto LAB_000922e6;
        case 0x12:
          iVar8 = piVar9[1];
          uVar5 = param_2[0xd];
          if (1 < *param_2) {
            uVar5 = *(uint *)(uVar5 + 0x34);
          }
          piVar4 = (int *)(uVar5 + 0x2c);
          iVar6 = *(int *)(uVar5 + 0x2c);
          break;
        case 0x16:
        case 0x17:
        case 0x18:
          iVar8 = piVar9[4];
          uVar5 = param_2[0xd];
          if (1 < *param_2) {
            uVar5 = *(uint *)(uVar5 + 0x34);
          }
          piVar4 = (int *)(uVar5 + 0x4c);
          iVar6 = *(int *)(uVar5 + 0x4c);
        }
        if (iVar6 == 0) {
LAB_00092396:
          iVar6 = xmlHashCreateDict(10,*(undefined4 *)(param_1 + 0x50));
          *piVar4 = iVar6;
          if (iVar6 == 0) {
            FUN_0008dcbc(param_1,"xmlSchemaAddComponents","failed to create a component hash table")
            ;
            return 0xffffffff;
          }
        }
        else {
LAB_00092316:
          iVar6 = *piVar4;
        }
        iVar8 = xmlHashAddEntry(iVar6,iVar8,piVar9);
        if (iVar8 != 0) {
          local_2c[0] = 0;
          uVar1 = FUN_0008a0a0(piVar9);
          if (*piVar9 == 1) {
            if (piVar9[0x16] == 0x2d) {
              pcVar2 = local_38;
            }
            else {
              pcVar2 = local_34;
            }
          }
          else {
            pcVar2 = (char *)FUN_00089f94(*piVar9);
          }
          uVar3 = FUN_0008a954(local_2c,piVar9);
          FUN_00091450(param_1,0x6e1,uVar1,piVar9,"A global %s \'%s\' does already exist",pcVar2,
                       uVar3,0,0);
          if (local_2c[0] != 0) {
            (*xmlFree)();
          }
        }
        piVar4 = (int *)param_2[0xb];
LAB_000922e6:
        iVar7 = iVar7 + 1;
      } while (iVar7 < piVar4[1]);
    }
    for (piVar4 = (int *)param_2[6]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if (((piVar4[3] != 0) && (-1 < *(int *)(piVar4[3] + 4) << 0x1e)) &&
         (iVar7 = FUN_00092268(param_1), iVar7 == -1)) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}
