// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00079a40、xmlHashCreateDict、xmlHashAddEntry、FUN_00075b20、FUN_00075afc，使用字符串 "xmlSchemaAddComponents"，并访问全局量 LAB_0007c91e，按多分支选择处理路径。
// 名称：FUN_0007c90c
// 地址：0x7c90c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c90c(int param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int local_2c [2];

  if (param_2 == (uint *)0x0) {
LAB_0007c91e:
    uVar1 = 0xffffffff;
  }
  else {
    if ((param_2[1] & 2) == 0) {
      param_2[1] = param_2[1] | 2;
      for (iVar4 = 0; iVar4 < ((int *)param_2[0xb])[1]; iVar4 = iVar4 + 1) {
        puVar9 = *(undefined4 **)(*(int *)param_2[0xb] + iVar4 * 4);
        switch(*puVar9) {
        case 4:
        case 5:
          if (-1 < (int)(puVar9[0xc] << 1)) {
            uVar5 = param_2[0xd];
            uVar1 = puVar9[2];
            if (1 < *param_2) {
              uVar5 = *(uint *)(uVar5 + 0x34);
            }
            piVar8 = (int *)(uVar5 + 0x1c);
            iVar6 = *(int *)(uVar5 + 0x1c);
            goto LAB_0007c9ac;
          }
          break;
        default:
          FUN_00079a40(param_1,"xmlSchemaAddComponents","Unexpected global component type");
          break;
        case 0xe:
          uVar5 = param_2[0xd];
          uVar1 = puVar9[2];
          if (1 < *param_2) {
            uVar5 = *(uint *)(uVar5 + 0x34);
          }
          piVar8 = (int *)(uVar5 + 0x28);
          iVar6 = *(int *)(uVar5 + 0x28);
          goto LAB_0007c9ac;
        case 0xf:
          uVar5 = param_2[0xd];
          uVar1 = puVar9[2];
          if (1 < *param_2) {
            uVar5 = *(uint *)(uVar5 + 0x34);
          }
          piVar8 = (int *)(uVar5 + 0x20);
          iVar6 = *(int *)(uVar5 + 0x20);
          goto LAB_0007c9ac;
        case 0x10:
          if (-1 < (int)(puVar9[9] << 0x1c)) {
            uVar5 = param_2[0xd];
            uVar1 = puVar9[2];
            if (1 < *param_2) {
              uVar5 = *(uint *)(uVar5 + 0x34);
            }
            piVar8 = (int *)(uVar5 + 0x24);
            iVar6 = *(int *)(uVar5 + 0x24);
            goto LAB_0007c9ac;
          }
          break;
        case 0x11:
          if (-1 < (int)(puVar9[7] << 0x1e)) {
            uVar5 = param_2[0xd];
            uVar1 = puVar9[4];
            if (1 < *param_2) {
              uVar5 = *(uint *)(uVar5 + 0x34);
            }
            piVar8 = (int *)(uVar5 + 0x38);
            iVar6 = *(int *)(uVar5 + 0x38);
            goto LAB_0007c9ac;
          }
          break;
        case 0x12:
          uVar5 = param_2[0xd];
          uVar1 = puVar9[1];
          if (1 < *param_2) {
            uVar5 = *(uint *)(uVar5 + 0x34);
          }
          piVar8 = (int *)(uVar5 + 0x2c);
          iVar6 = *(int *)(uVar5 + 0x2c);
          goto LAB_0007c9ac;
        case 0x16:
        case 0x17:
        case 0x18:
          uVar5 = param_2[0xd];
          uVar1 = puVar9[4];
          if (1 < *param_2) {
            uVar5 = *(uint *)(uVar5 + 0x34);
          }
          piVar8 = (int *)(uVar5 + 0x4c);
          iVar6 = *(int *)(uVar5 + 0x4c);
LAB_0007c9ac:
          if (iVar6 == 0) {
            iVar6 = xmlHashCreateDict(10,*(undefined4 *)(param_1 + 0x50));
            *piVar8 = iVar6;
            if (iVar6 == 0) {
              FUN_00079a40(param_1,"xmlSchemaAddComponents",
                           "failed to create a component hash table");
              goto LAB_0007c91e;
            }
          }
          iVar6 = xmlHashAddEntry(*piVar8,uVar1,puVar9);
          if (iVar6 != 0) {
            local_2c[0] = 0;
            uVar1 = FUN_00075b20(puVar9);
            uVar2 = FUN_00075afc(puVar9);
            uVar3 = FUN_00076430(local_2c,puVar9);
            FUN_0007bdf8(param_1,0x6e1,uVar1,puVar9,"A global %s \'%s\' does already exist",uVar2,
                         uVar3);
            if (local_2c[0] != 0) {
              (*xmlFree)();
            }
          }
        }
      }
      for (puVar7 = (uint *)param_2[6]; puVar7 != (uint *)0x0; puVar7 = (uint *)*puVar7) {
        if (((puVar7[3] != 0) && (-1 < *(int *)(puVar7[3] + 4) << 0x1e)) &&
           (iVar4 = FUN_0007c90c(param_1), iVar4 == -1)) goto LAB_0007c91e;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
