// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c3ae、FUN_0009c450、FUN_000986b4、FUN_0008b248、FUN_00085ea8，操作全局量 LAB_0009f606、LAB_0009f752，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009ce70
// 地址：0x9ce70
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009ce70(int *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint local_30;

  if ((int)param_3[0x13] < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0009c3ae(param_3);
  }
  if ((param_2 == (uint *)0x0) || (param_1 == (int *)0x0)) {
    param_3[0x12] = param_3[0x12] - 1 | param_3[0x12];
    *param_3 = *param_3 | 0x20;
    if (iVar1 != 0) {
      FUN_0009c450(param_3);
    }
    puVar2 = (undefined4 *)FUN_000986b4();
    uVar7 = 0x16;
LAB_0009f606:
    *puVar2 = uVar7;
    uVar9 = 0xffffffff;
  }
  else {
    if (*param_1 == 0) {
      *param_2 = 0;
    }
    uVar8 = 0;
    do {
      while( true ) {
        uVar9 = param_3[1];
        if (uVar9 == param_3[2]) {
          iVar10 = 0;
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_0008b248(uVar9,10,param_3[2] - uVar9);
          if (iVar3 == 0) {
            iVar10 = param_3[2] - param_3[1];
          }
          else {
            iVar10 = (iVar3 - param_3[1]) + 1;
          }
        }
        uVar9 = iVar10 + uVar8;
        if (*param_2 <= uVar9) {
          uVar5 = uVar9 + 2;
          if ((iVar3 == 0) && (uVar5 < 0x3fffffff)) {
            local_30 = uVar5 + (uVar5 >> 1);
          }
          else {
            local_30 = uVar5;
          }
          iVar4 = FUN_00085ea8(*param_1);
          if (iVar4 == 0) {
            iVar4 = FUN_00085ea8(*param_1,uVar5);
            local_30 = uVar5;
            if (iVar4 == 0) {
              uVar9 = *param_2;
              FUN_0009d99a(*param_1 + uVar8,param_3[1],uVar9 - uVar8);
              param_3[1] = param_3[1] + (uVar9 - uVar8);
              param_3[0x12] = param_3[0x12] - 1 | param_3[0x12];
              *param_3 = *param_3 | 0x20;
              if (iVar1 != 0) {
                FUN_0009c450(param_3);
              }
              puVar2 = (undefined4 *)FUN_000986b4();
              uVar7 = 0xc;
              goto LAB_0009f606;
            }
          }
          *param_1 = iVar4;
          *param_2 = local_30;
        }
        FUN_0009d99a(*param_1 + uVar8,param_3[1],iVar10);
        pbVar6 = (byte *)(param_3[1] + iVar10);
        param_3[1] = (uint)pbVar6;
        if (iVar3 != 0) goto LAB_0009f752;
        if (pbVar6 == (byte *)param_3[2]) {
          uVar5 = FUN_0009f598(param_3);
          if (uVar5 == 0xffffffff) {
            if ((uVar9 == 0) || (-1 < (int)(*param_3 << 0x1b))) {
              if (iVar1 == 0) {
                return 0xffffffff;
              }
              FUN_0009c450(param_3);
              return 0xffffffff;
            }
            goto LAB_0009f752;
          }
        }
        else {
          param_3[1] = (uint)(pbVar6 + 1);
          uVar5 = (uint)*pbVar6;
        }
        uVar8 = uVar9 + 1;
        if (uVar8 < *param_2) break;
        uVar8 = param_3[1];
        param_3[1] = uVar8 - 1;
        *(char *)(uVar8 - 1) = (char)uVar5;
        uVar8 = uVar9;
      }
      *(char *)(*param_1 + uVar9) = (char)uVar5;
    } while ((uVar5 & 0xff) != 10);
    uVar9 = uVar8;
LAB_0009f752:
    *(undefined1 *)(*param_1 + uVar9) = 0;
    if (iVar1 != 0) {
      FUN_0009c450(param_3);
    }
  }
  return uVar9;
}
