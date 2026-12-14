// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00099df8、FUN_00059ab0，操作全局量 LAB_0005a50a、LAB_0005a590，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005a414
// 地址：0x5a414
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0005a414(uint *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                int param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint local_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;

  if (param_1[9] == 0) {
    FUN_0009a184(param_1 + 2,param_1[1],0);
  }
  else if (param_1[1] != 0) {
    FUN_00099f5c(param_1 + 2,*param_1);
  }
  uVar12 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = FUN_0009a1c8(param_1 + 2);
  if ((int)uVar1 < 9) {
    return 0x101;
  }
  if (param_3 != 7) {
    uVar7 = param_1[1];
    uVar3 = 1 - uVar7;
    if ((int)uVar3 < 1) {
      uVar3 = *param_1;
    }
    else {
      if (uVar3 != 0x20) {
        uVar12 = *param_1 << (uVar3 & 0xff);
      }
      uVar3 = FUN_00099df8(param_1 + 2);
      uVar7 = param_1[1] + 0x20;
      *param_1 = uVar3;
    }
    param_1[1] = uVar7 - 1;
    uVar12 = (uVar3 >> (uVar7 - 1 & 0xff) | uVar12) & 1;
    *(char *)(param_2 + 0x1c) = (char)uVar12;
    if (uVar12 == 0) {
      if (*(char *)(param_2 + 0x27) != '\0') {
LAB_0005a50a:
        iVar14 = 1;
        uVar13 = 0;
        do {
          if (iVar14 == 1) {
            local_78 = *param_1;
            uStack_74 = param_1[1];
            uStack_70 = param_1[2];
            uStack_6c = param_1[3];
            local_68 = param_1[4];
            uStack_64 = param_1[5];
            uStack_60 = param_1[6];
            uStack_5c = param_1[7];
            local_58 = param_1[8];
            uStack_54 = param_1[9];
            iVar2 = FUN_00059ab0(param_1,param_2,param_4,param_5,param_6,1,uVar13);
            if (iVar2 != 0) goto LAB_0005a590;
            if ((*(char *)(param_5 + 0x88b) != '\0') || (*(short *)(param_5 + 0x88c) != 0)) {
              uVar13 = 1;
              iVar2 = (**(code **)(param_4 + 8))(*(undefined4 *)(param_4 + 0xc),param_5);
              if (iVar2 != 0) {
                *(undefined1 *)(param_2 + 0x27) = 1;
                return 0x401;
              }
            }
          }
          else {
            *param_1 = local_78;
            param_1[1] = uStack_74;
            param_1[2] = uStack_70;
            param_1[3] = uStack_6c;
            param_1[4] = local_68;
            param_1[5] = uStack_64;
            param_1[6] = uStack_60;
            param_1[7] = uStack_5c;
            param_1[8] = local_58;
            param_1[9] = uStack_54;
            iVar2 = FUN_00059ab0(param_1,param_2,param_4,param_5,param_6,2,uVar13);
            if (iVar2 != 0) goto LAB_0005a590;
            if (iVar14 == 2) goto LAB_0005a454;
          }
          iVar14 = iVar14 + 1;
        } while( true );
      }
      uVar12 = *param_1;
      uVar4 = param_1[1];
      uVar8 = param_1[2];
      uVar10 = param_1[3];
      uVar3 = param_1[4];
      uVar5 = param_1[5];
      uVar9 = param_1[6];
      uVar11 = param_1[7];
      uVar7 = param_1[8];
      uVar6 = param_1[9];
      *(undefined1 *)(param_2 + 0x28) = 0;
      iVar2 = FUN_00059ab0(param_1,param_2,param_4,param_5,param_6,1,0);
      if (iVar2 != 0) goto LAB_0005a590;
      if ((*(char *)(param_5 + 0x21) == '\0') || (*(char *)(param_2 + 0x28) == '\0')) {
        *param_1 = uVar12;
        param_1[1] = uVar4;
        param_1[2] = uVar8;
        param_1[3] = uVar10;
        param_1[4] = uVar3;
        param_1[5] = uVar5;
        param_1[6] = uVar9;
        param_1[7] = uVar11;
        param_1[8] = uVar7;
        param_1[9] = uVar6;
        *(undefined1 *)(param_2 + 0x27) = 1;
        goto LAB_0005a50a;
      }
      *(undefined1 *)(param_2 + 0x28) = 0;
      *(undefined1 *)(param_2 + 0x27) = 0;
    }
  }
LAB_0005a454:
  if (*param_6 == 0) {
    iVar2 = 0x102;
    *(undefined1 *)(param_2 + 0x27) = 1;
  }
  else {
    if (*(char *)(param_2 + 0x1e) != '\0') {
      *param_6 = 0;
      *(undefined1 *)(param_2 + 0x27) = 1;
      return 0x402;
    }
    iVar2 = FUN_0005a3c8(param_1,param_2);
    if (iVar2 != 0) {
      *param_6 = 0;
LAB_0005a590:
      *(undefined1 *)(param_2 + 0x27) = 1;
      return iVar2;
    }
    iVar2 = 0;
    if (((param_7 == 0) && (*(int *)(param_2 + 4) != 0xff)) && (*(char *)(param_2 + 0x25) == '\0'))
    {
      if (uVar1 < *(int *)(param_2 + 4) * (int)*(char *)(param_5 + 0x880) * 0x20 + 0x18U) {
        return 0x101;
      }
      *(undefined1 *)(param_2 + 0x25) = 1;
    }
  }
  return iVar2;
}
