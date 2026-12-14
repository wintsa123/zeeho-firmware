// 功能：内部函数：作为内部辅助例程执行数据处理；调用 putc、FUN_00014260、fwrite，操作全局量 LAB_00012a38、LAB_00012b30，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012a0c
// 地址：0x12a0c
// 组件：djpeg
// 反编译器：Ghidra 12.2

void FUN_00012a0c(int param_1,int param_2,int *param_3)

{
  FILE *__stream;
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint __c;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;

  uVar7 = (*(int **)(param_1 + 0x18))[0x35] - 8;
  if (param_2 < 0x101) {
    if (2 < param_2) goto LAB_00012a38;
    iVar6 = 2;
    local_44 = 6;
    __c = 2;
    uVar4 = 0x80;
    local_48 = 5;
    local_50 = 4;
    local_4c = 7;
    local_54 = 3;
  }
  else {
    puVar3 = (undefined4 *)**(int **)(param_1 + 0x18);
    puVar3[5] = 0x411;
    puVar3[6] = param_2;
    (*(code *)*puVar3)();
LAB_00012a38:
    __c = 1;
    do {
      uVar4 = __c;
      __c = uVar4 + 1;
      iVar6 = 1 << (__c & 0xff);
    } while (iVar6 < param_2);
    local_54 = uVar4 + 2;
    uVar4 = uVar4 | uVar4 << 4 | 0x80;
    local_4c = (1 << (local_54 & 0xff)) + -1;
    local_48 = iVar6 + 1;
    local_44 = iVar6 + 2;
    local_50 = iVar6;
  }
  putc(0x47,*(FILE **)(param_1 + 0xc));
  putc(0x49,*(FILE **)(param_1 + 0xc));
  putc(0x46,*(FILE **)(param_1 + 0xc));
  putc(0x38,*(FILE **)(param_1 + 0xc));
  putc(0x37,*(FILE **)(param_1 + 0xc));
  putc(0x61,*(FILE **)(param_1 + 0xc));
  uVar8 = *(uint *)(*(int *)(param_1 + 0x18) + 0x70);
  putc(uVar8 & 0xff,*(FILE **)(param_1 + 0xc));
  putc((uVar8 & 0xffff) >> 8,*(FILE **)(param_1 + 0xc));
  uVar8 = *(uint *)(*(int *)(param_1 + 0x18) + 0x74);
  putc(uVar8 & 0xff,*(FILE **)(param_1 + 0xc));
  putc((uVar8 & 0xffff) >> 8,*(FILE **)(param_1 + 0xc));
  putc(uVar4,*(FILE **)(param_1 + 0xc));
  putc(0,*(FILE **)(param_1 + 0xc));
  putc(0,*(FILE **)(param_1 + 0xc));
  if (0 < iVar6) {
    if (param_2 < 1) {
      uVar4 = 0;
    }
    if (0 < param_2) {
      uVar4 = 0;
      iVar1 = param_2;
      if (iVar6 <= param_2) {
        iVar1 = iVar6;
      }
      do {
        if (param_3 == (int *)0x0) {
          iVar5 = FUN_00014260(uVar4 * 0xff + (param_2 + -1) / 2,param_2 + -1);
          __stream = *(FILE **)(param_1 + 0xc);
LAB_00012b30:
          putc(iVar5,__stream);
          putc(iVar5,*(FILE **)(param_1 + 0xc));
          putc(iVar5,*(FILE **)(param_1 + 0xc));
        }
        else {
          __stream = *(FILE **)(param_1 + 0xc);
          if (*(int *)(*(int *)(param_1 + 0x18) + 0x2c) != 2) {
            iVar5 = (int)(uint)*(byte *)(*param_3 + uVar4) >> (uVar7 & 0xff);
            goto LAB_00012b30;
          }
          putc((int)(uint)*(byte *)(*param_3 + uVar4) >> (uVar7 & 0xff),__stream);
          putc((int)(uint)*(byte *)(param_3[1] + uVar4) >> (uVar7 & 0xff),*(FILE **)(param_1 + 0xc))
          ;
          putc((int)(uint)*(byte *)(param_3[2] + uVar4) >> (uVar7 & 0xff),*(FILE **)(param_1 + 0xc))
          ;
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < iVar1);
      if (iVar6 <= (int)uVar4) goto LAB_00012b6e;
    }
    do {
      putc(0,*(FILE **)(param_1 + 0xc));
      uVar4 = uVar4 + 1;
      putc(0,*(FILE **)(param_1 + 0xc));
      putc(0,*(FILE **)(param_1 + 0xc));
    } while ((int)uVar4 < iVar6);
  }
LAB_00012b6e:
  putc(0x2c,*(FILE **)(param_1 + 0xc));
  putc(0,*(FILE **)(param_1 + 0xc));
  putc(0,*(FILE **)(param_1 + 0xc));
  putc(0,*(FILE **)(param_1 + 0xc));
  putc(0,*(FILE **)(param_1 + 0xc));
  uVar7 = *(uint *)(*(int *)(param_1 + 0x18) + 0x70);
  putc(uVar7 & 0xff,*(FILE **)(param_1 + 0xc));
  putc((uVar7 & 0xffff) >> 8,*(FILE **)(param_1 + 0xc));
  uVar7 = *(uint *)(*(int *)(param_1 + 0x18) + 0x74);
  putc(uVar7 & 0xff,*(FILE **)(param_1 + 0xc));
  putc((uVar7 & 0xffff) >> 8,*(FILE **)(param_1 + 0xc));
  putc(0,*(FILE **)(param_1 + 0xc));
  putc(__c,*(FILE **)(param_1 + 0xc));
  *(int *)(param_1 + 0x2c) = local_50;
  *(int *)(param_1 + 0x30) = local_48;
  *(int *)(param_1 + 0x34) = local_44;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(ulonglong *)(param_1 + 0x1c) = CONCAT44(local_4c,local_54);
  *(ulonglong *)(param_1 + 0x24) = CONCAT44(local_54,local_50);
  if (7 < (int)local_54) {
    iVar6 = local_54 - 8;
    *(int *)(param_1 + 0x28) = iVar6;
    *(char *)(param_1 + 0x3d) = (char)local_50;
    local_50 = local_50 >> 8;
    *(undefined4 *)(param_1 + 0x38) = 1;
    *(int *)(param_1 + 0x24) = local_50;
    if (7 < iVar6) {
      do {
        while( true ) {
          iVar5 = *(int *)(param_1 + 0x38);
          iVar1 = iVar5 + 1;
          *(int *)(param_1 + 0x38) = iVar1;
          *(char *)(param_1 + iVar1 + 0x3c) = (char)local_50;
          if (iVar1 < 0xff) break;
          sVar2 = iVar5 + 2;
          *(char *)(param_1 + 0x3c) = (char)iVar1;
          *(size_t *)(param_1 + 0x38) = sVar2;
          sVar2 = fwrite((void *)(param_1 + 0x3c),1,sVar2,*(FILE **)(param_1 + 0xc));
          if (sVar2 != *(size_t *)(param_1 + 0x38)) {
            puVar3 = (undefined4 *)**(int **)(param_1 + 0x18);
            puVar3[5] = 0x25;
            (*(code *)*puVar3)();
          }
          *(undefined4 *)(param_1 + 0x38) = 0;
          iVar6 = *(int *)(param_1 + 0x28) + -8;
          local_50 = *(int *)(param_1 + 0x24) >> 8;
          *(int *)(param_1 + 0x24) = local_50;
          *(int *)(param_1 + 0x28) = iVar6;
          if (iVar6 < 8) {
            return;
          }
        }
        iVar6 = iVar6 + -8;
        local_50 = local_50 >> 8;
        *(int *)(param_1 + 0x24) = local_50;
        *(int *)(param_1 + 0x28) = iVar6;
      } while (7 < iVar6);
    }
  }
  return;
}
