// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f088、FUN_4152f810，操作全局量 DAT_41650394、DAT_41650384，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415303c0
// 地址：0x415303c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415303c0(undefined4 *param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;

  uVar3 = param_4 & 0xf;
  if ((int)(param_2 << 0x1b) < 0) {
    if (uVar3 == 0) {
      return 0;
    }
    if (((param_4 & 0xf0) != 0) || (0x1fe < param_5 + 0xff)) {
      return 0;
    }
    if ((int)(param_2 << 0x1a) < 0) {
      return 1;
    }
    if ((int)param_5 < 0) {
      param_5 = -param_5;
    }
    else {
      param_5 = param_5 | 0x200;
    }
    uVar3 = *(uint *)(&DAT_41650394 + (param_2 & 0xffffffef) * 4) |
            param_5 | (uint)(byte)(&DAT_41650384)[param_3] << 0xc |
            (uint)(byte)(&DAT_41650384)[uVar3] << 0x10 | 0xd00;
LAB_41530414:
    iVar1 = FUN_4152f088(param_1,uVar3);
  }
  else {
    if ((param_4 & 0xf0) == 0) {
      if (uVar3 == 0) {
        return 0;
      }
      if (0x10fe < param_5 + 0xff) {
        return 0;
      }
      if ((int)(param_2 << 0x1a) < 0) {
        return 1;
      }
      uVar2 = (uint)(byte)(&DAT_41650384)[param_3];
      if (((7 < uVar2) || (7 < (byte)(&DAT_41650384)[uVar3])) ||
         (*(uint *)(&DAT_416503f4 + param_2 * 4) == 0)) {
LAB_415304c4:
        if ((uVar3 == 0xb) && ((param_5 & 0xfffffc03) == 0)) {
          if (((param_2 & 0xc) == 0) && (uVar2 < 8)) {
            param_5 = (int)param_5 >> 2 | uVar2 << 8;
            if ((param_2 & 1) == 0) {
              uVar3 = 0x9800;
            }
            else {
              uVar3 = 0x9000;
            }
            uVar5 = 0;
            goto LAB_41530508;
          }
        }
        else if ((int)param_5 < 0) {
          uVar3 = *(uint *)(&DAT_41650394 + param_2 * 4) |
                  -param_5 | uVar2 << 0xc | (uint)(byte)(&DAT_41650384)[uVar3] << 0x10 | 0xc00;
          goto LAB_41530414;
        }
        uVar3 = *(uint *)(&DAT_41650394 + param_2 * 4) |
                param_5 | (uint)(byte)(&DAT_41650384)[uVar3] << 0x10 | uVar2 << 0xc | 0x800000;
        goto LAB_41530414;
      }
      if ((param_2 & 0xc) == 0) {
        if ((param_5 & 0xffffff83) == 0) {
          iVar1 = 2;
          goto LAB_415304fa;
        }
        goto LAB_415304c4;
      }
      if ((int)(param_2 << 0x1d) < 0) {
        iVar1 = 0;
        if ((param_5 & 0xffffffe0) != 0) goto LAB_415304c4;
      }
      else {
        if ((param_5 & 0xffffffc1) != 0) goto LAB_415304c4;
        iVar1 = 1;
      }
LAB_415304fa:
      uVar5 = 6 - iVar1;
      uVar3 = uVar2 | *(uint *)(&DAT_416503f4 + param_2 * 4) |
              (uint)(byte)(&DAT_41650384)[uVar3] << 3;
      param_5 = param_5 << (uVar5 & 0xff);
LAB_41530508:
      uVar3 = uVar3 | param_5;
    }
    else {
      if ((int)(param_2 << 0x1a) < 0) {
        return 1;
      }
      uVar5 = (uint)(byte)(&DAT_41650384)[param_3];
      uVar2 = (uint)(byte)(&DAT_41650384)[uVar3];
      uVar3 = (uint)(byte)(&DAT_41650384)[(param_4 & 0xff) >> 4];
      if (((((param_5 & 3) != 0) || (7 < uVar5)) || (7 < uVar2)) || (7 < uVar3)) {
        uVar3 = *(uint *)(&DAT_41650394 + param_2 * 4) | (param_5 & 3) << 4 | uVar5 << 0xc | uVar3 |
                uVar2 << 0x10;
        goto LAB_41530414;
      }
      uVar5 = uVar5 | *(uint *)(&DAT_416503c4 + param_2 * 4) | uVar2 << 3;
      uVar3 = uVar5 | uVar3 << 6;
    }
    iVar1 = FUN_4152f810(param_1,uVar3,uVar2,uVar5,param_4);
  }
  if (iVar1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *param_1;
  }
  return uVar4;
}
