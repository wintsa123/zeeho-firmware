// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f088、FUN_4152f264、FUN_4152f0e4、FUN_4152f810，操作全局量 DAT_41650384、DAT_41650394，根据条件分支处理，返回处理结果。
// 名称：FUN_41530580
// 地址：0x41530580
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41530580(int *param_1,uint param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((param_6 & 0x100) == 0) {
    param_6 = 0;
  }
  if ((int)(param_2 << 0x1b) < 0) {
    uVar5 = param_4 & 0xf;
    param_2 = param_2 & 0xffffffef;
    if (uVar5 != 0) {
      uVar4 = (param_4 & 0xff) >> 4;
      if ((param_4 & 0xf0) == 0) {
        if ((param_5 & 0xfffff000) == 0) {
          uVar5 = (uint)(byte)(&DAT_41650384)[uVar5];
          iVar2 = FUN_4152f088(param_1,param_5 | uVar5 << 0x10 |
                                       (uint)(byte)(&DAT_41650384)[param_3] << 0xc |
                                       *(uint *)(&DAT_41650394 + param_2 * 4) | 0x800000);
          if (iVar2 != 0) goto LAB_415305e6;
          uVar5 = (param_5 & 0x800) << 0xf | (param_5 & 0x700) << 4 | param_5 & 0xff |
                  uVar5 << 0x10 | uVar5 << 8 | 0xf2000000;
          goto LAB_4153060a;
        }
        if (param_1[0xe] == 0x100) {
          uVar3 = uVar4;
          if (param_5 != param_1[0xf]) {
            iVar2 = FUN_4152f264(param_1,0xe,param_5 - param_1[0xf]);
            if (iVar2 == 4) goto LAB_4153063a;
            if (*param_1 != 0) {
              return *param_1;
            }
            goto LAB_41530634;
          }
        }
        else {
LAB_4153063a:
          iVar2 = FUN_4152f0e4(param_1,0xe,param_5);
          if (iVar2 != 0) goto LAB_415305e6;
          param_1[0xe] = 0x100;
LAB_41530634:
          uVar3 = 0;
          param_1[0xf] = param_5;
        }
        uVar4 = 0xe;
        param_5 = uVar3;
      }
      param_5 = param_5 & 3;
      uVar3 = (uint)(byte)(&DAT_41650384)[param_3];
      uVar5 = (uint)(byte)(&DAT_41650384)[uVar5];
      uVar4 = (uint)(byte)(&DAT_41650384)[uVar4];
      if ((((param_5 == 0) && (uVar3 < 8)) && (uVar5 < 8)) && (uVar4 < 8)) {
        iVar2 = FUN_4152f810(param_1,*(uint *)(&DAT_416503c4 + param_2 * 4) | uVar3 | uVar5 << 3 |
                                     uVar4 << 6);
        if (iVar2 == 0) {
          iVar2 = FUN_4152f810(param_1,uVar5 | uVar4 << 3 | 0x4400);
          return iVar2;
        }
        goto LAB_415305e6;
      }
      iVar2 = FUN_4152f088(param_1,*(uint *)(&DAT_41650394 + param_2 * 4) | uVar3 << 0xc |
                                   uVar5 << 0x10 | uVar4 | param_5 << 4);
      if (iVar2 != 0) goto LAB_415305e6;
      uVar5 = uVar5 << 0x10 | uVar5 << 8 | param_5 << 6 | uVar4 | 0xeb000000;
      goto LAB_4153060a;
    }
  }
  if (param_4 == param_1[0xe]) {
    uVar5 = param_5 - param_1[0xf];
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = param_1[0xf] - param_5;
      if ((uVar5 & 0xffffff00) == 0) {
        uVar5 = uVar5 | *(uint *)(&DAT_41650394 + param_2 * 4) |
                (uint)(byte)(&DAT_41650384)[param_3] << 0xc | 0xe0c00;
        goto LAB_4153060a;
      }
      iVar2 = FUN_4152f264(param_1,0xe);
      if (iVar2 == 4) goto LAB_4153075c;
      if (*param_1 != 0) {
        return *param_1;
      }
      goto LAB_4153074c;
    }
    uVar5 = uVar5 | *(uint *)(&DAT_41650394 + param_2 * 4) |
            (uint)(byte)(&DAT_41650384)[param_3] << 0xc;
  }
  else {
LAB_4153075c:
    uVar5 = param_4 & 0xf;
    if (uVar5 == 0) {
      param_1[0xf] = param_5;
LAB_41530792:
      bVar1 = false;
LAB_41530794:
      iVar2 = FUN_4152f0e4(param_1,0xe,param_5);
      if (iVar2 != 0) {
LAB_415305e6:
        return *param_1;
      }
      param_1[0xe] = 0x100;
      if (!bVar1) {
        if (uVar5 == 0) goto LAB_4153074c;
        goto LAB_41530774;
      }
      iVar2 = FUN_4152f810(param_1,(uint)(byte)(&DAT_41650384)[uVar5] << 3 | 0x4486);
      if (iVar2 != 0) goto LAB_415305e6;
    }
    else {
      if ((param_1[0xe] == 0x100) && (param_5 == param_1[0xf])) {
LAB_41530774:
        uVar5 = *(uint *)(&DAT_41650394 + param_2 * 4) | (uint)(byte)(&DAT_41650384)[param_3] << 0xc
                | (uint)(byte)(&DAT_41650384)[uVar5] << 0x10 | 0xe;
        goto LAB_4153060a;
      }
      param_1[0xf] = param_5;
      if (param_4 != param_6) goto LAB_41530792;
      iVar2 = FUN_4152f264(param_1,uVar5,param_5);
      if (iVar2 == 4) {
        bVar1 = true;
        goto LAB_41530794;
      }
      if (*param_1 != 0) {
        return *param_1;
      }
    }
    param_1[0xe] = uVar5 | 0x100;
LAB_4153074c:
    uVar5 = *(uint *)(&DAT_41650394 + param_2 * 4) | (uint)(byte)(&DAT_41650384)[param_3] << 0xc;
  }
  uVar5 = uVar5 | 0x8e0000;
LAB_4153060a:
  iVar2 = FUN_4152f088(param_1,uVar5);
  return iVar2;
}
