// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "src != NULL"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e2fc
// 地址：0x1e2fc
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0001e2fc(byte *param_1,uint param_2,char *param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;

  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("src != NULL","base64.c",0x94,"__b64_ntop");
  }
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("target != NULL","base64.c",0x95,"__b64_ntop");
  }
  if (param_2 < 3) {
    uVar14 = 0;
joined_r0x0001e450:
    if (param_2 != 0) {
      uVar12 = uVar14 + 4;
      if (param_2 == 2) {
        uVar8 = (uint)(param_1[1] >> 4);
        uVar13 = (param_1[1] & 0xf) << 2;
      }
      else {
        uVar13 = 0;
        uVar8 = uVar13;
      }
      if (param_4 < uVar12) {
        return 0xffffffff;
      }
      bVar15 = param_2 == 1;
      pcVar10 = "__b64_ntop";
      if (bVar15) {
        param_2 = uVar14 + 3;
      }
      else {
        pcVar10 = "__b64_ntop" + uVar13;
      }
      if (!bVar15) {
        param_2 = uVar14 + 3;
      }
      cVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [uVar8 + (*param_1 & 3) * 0x10];
      pcVar9 = param_3 + uVar14;
      if (!bVar15) {
        pcVar9 = (char *)(uint)(byte)pcVar10[0xc];
      }
      cVar6 = (char)pcVar9;
      param_3[uVar14] =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[*param_1 >> 2];
      if (bVar15) {
        cVar6 = '=';
      }
      (param_3 + uVar14)[1] = cVar2;
      uVar8 = uVar14;
      if (bVar15) {
        uVar8 = uVar12;
      }
      param_3[uVar14 + 2] = cVar6;
      uVar14 = uVar8;
      if (!bVar15) {
        uVar14 = uVar12;
      }
      param_3[param_2] = '=';
    }
    if (uVar14 < param_4) {
      param_3[uVar14] = '\0';
      return uVar14;
    }
  }
  else {
    bVar3 = *param_1;
    bVar1 = param_1[2];
    iVar11 = (param_1[1] & 0xf) * 4 + (uint)(bVar1 >> 6);
    iVar7 = (bVar3 & 3) * 0x10 + (uint)(param_1[1] >> 4);
    if (3 < param_4) {
      uVar14 = 4;
      pcVar10 = param_3;
      pbVar5 = param_1;
      do {
        param_1 = pbVar5 + 3;
        param_2 = param_2 - 3;
        cVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar7];
        cVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar11];
        cVar6 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1 & 0x3f];
        *pcVar10 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar3 >> 2];
        pcVar10[1] = cVar4;
        pcVar10[2] = cVar2;
        pcVar10[3] = cVar6;
        if (param_2 < 3) goto joined_r0x0001e450;
        bVar3 = *param_1;
        uVar14 = uVar14 + 4;
        pcVar10 = pcVar10 + 4;
        bVar1 = pbVar5[5];
        iVar7 = (bVar3 & 3) * 0x10 + (uint)(pbVar5[4] >> 4);
        iVar11 = (pbVar5[4] & 0xf) * 4 + (uint)(bVar1 >> 6);
        pbVar5 = param_1;
      } while (uVar14 <= param_4);
    }
  }
  return 0xffffffff;
}
