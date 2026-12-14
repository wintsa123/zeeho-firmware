// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d972、FUN_0009c39c，操作全局量 LAB_0001d7ec、LAB_0001d7c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d78c
// 地址：0x1d78c
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0001d78c(byte *param_1,char *param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *local_2c;
  undefined4 uStack_28;

  local_2c = param_2;
  uStack_28 = param_3;
  if (*param_1 - 0x30 < 8) {
    param_2 = (char *)FUN_0009d972(param_1,&local_2c,8,*param_1 - 0x30,param_1);
    if (*local_2c == '\0') {
      if ((char *)0xfff < param_2) {
        param_2 = (char *)0xffffffff;
      }
    }
    else {
LAB_0001d7ec:
      param_2 = (char *)0xffffffff;
    }
  }
  else {
LAB_0001d7c0:
    for (; *param_1 != 0; param_1 = param_1 + 1) {
      if (*param_1 != 0x2c) {
        uVar5 = 0;
        do {
          pbVar3 = &DAT_000a6b3d;
          while (*pbVar3 != *param_1) {
            pbVar3 = pbVar3 + 1;
            if (*pbVar3 == 0) {
              uVar6 = ~uVar5;
              if (uVar5 == 0) {
                uVar6 = 0xfffff000;
              }
              goto LAB_0001d808;
            }
          }
          uVar5 = uVar5 | (&DAT_000a2c18)[(int)(pbVar3 + -0xa6b3d)];
          param_1 = param_1 + 1;
        } while (*param_1 != 0);
        goto LAB_0001d7ec;
      }
    }
  }
  return param_2;
LAB_0001d808:
  do {
    bVar1 = *param_1;
    if ((bVar1 != 0x2b) && (bVar1 != 0x2d)) {
      if (bVar1 != 0x3d) goto LAB_0001d7ec;
      param_2 = (char *)((uint)param_2 & uVar6);
    }
    pbVar3 = &DAT_000a6b3e;
    do {
      if (*pbVar3 == param_1[1]) {
        param_1 = param_1 + 2;
        uVar4 = (&DAT_000a2c18)[(int)(pbVar3 + -0xa6b3d)] & (uint)param_2 & 0x1ff;
        if (((&DAT_000a2c18)[(int)(pbVar3 + -0xa6b3d)] & (uint)param_2 & 0x124) != 0) {
          uVar4 = uVar4 | 0x124;
        }
        if ((uVar4 & 0x92) != 0) {
          uVar4 = uVar4 | 0x92;
        }
        if ((uVar4 & 0x49) != 0) {
          uVar4 = uVar4 | 0x49;
        }
        goto LAB_0001d85a;
      }
      pbVar3 = pbVar3 + 1;
    } while (*pbVar3 != 0);
    param_1 = param_1 + 1;
    uVar4 = 0;
    do {
      pbVar3 = &DAT_000a6932;
      while (*pbVar3 != *param_1) {
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0) goto LAB_0001d85a;
      }
      if ((*param_1 != 0x58) || (((uint)param_2 & 0x4049) != 0)) {
        uVar4 = uVar4 | (&DAT_000a2bf0)[(int)(pbVar3 + -0xa6932)];
      }
      param_1 = param_1 + 1;
    } while (*param_1 != 0);
LAB_0001d85a:
    if (uVar4 != 0) {
      uVar2 = uVar5;
      if (uVar5 == 0) {
        uVar2 = FUN_0009c39c();
        FUN_0009c39c();
        uVar2 = ~uVar2;
      }
      if (bVar1 == 0x2d) {
        param_2 = (char *)((uint)param_2 & ~(uVar4 & uVar2));
      }
      else {
        param_2 = (char *)((uint)param_2 | uVar4 & uVar2);
      }
    }
  } while ((*param_1 != 0) && (*param_1 != 0x2c));
  goto LAB_0001d7c0;
}
