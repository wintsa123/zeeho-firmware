// 功能：内部函数：作为内部辅助例程执行数据处理；调用 htmlParseCharRef、FUN_0005bf2c、htmlParseEntityRef、xmlStrlen，操作全局量 DAT_000c4080，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005eb34
// 地址：0x5eb34
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005eb34(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  int local_1c;
  byte local_18 [8];

  if (**(char **)(param_1[9] + 0x10) != '&') {
    return;
  }
  if ((*(char **)(param_1[9] + 0x10))[1] == '#') {
    uVar7 = htmlParseCharRef();
    if (uVar7 != 0) {
      local_18[0] = (byte)uVar7;
      if (uVar7 < 0x80) {
        iVar8 = 1;
      }
      else if (uVar7 < 0x800) {
        local_18[1] = local_18[0] & 0x3f;
        local_18[0] = (byte)(uVar7 >> 6) | 0xc0;
        local_18[1] = local_18[1] | 0x80;
        iVar8 = 2;
      }
      else {
        pbVar4 = local_18 + 1;
        if (uVar7 < 0x10000) {
          local_18[0] = (byte)(uVar7 >> 0xc);
          uVar5 = 6;
        }
        else {
          local_18[0] = (byte)((uVar7 & 0x1fffff) >> 0x12);
          uVar5 = 0xc;
        }
        iVar8 = 1;
        if (uVar7 < 0x10000) {
          local_18[0] = local_18[0] | 0xe0;
        }
        else {
          local_18[0] = local_18[0] | 0xf0;
        }
        do {
          uVar1 = uVar5 & 0xff;
          uVar5 = uVar5 - 6;
          iVar8 = iVar8 + 1;
          *pbVar4 = (byte)(uVar7 >> uVar1) & 0x3f | 0x80;
          pbVar4 = pbVar4 + 1;
        } while (-1 < (int)uVar5);
      }
      local_18[iVar8] = 0;
      FUN_0005bf2c(param_1);
      if ((*param_1 != 0) && (pcVar6 = *(code **)(*param_1 + 0x44), pcVar6 != (code *)0x0)) {
        (*pcVar6)(param_1[1],local_18,iVar8);
      }
    }
  }
  else {
    puVar2 = (uint *)htmlParseEntityRef(param_1,&local_1c);
    if (local_1c == 0) {
      FUN_0005bf2c(param_1);
      if ((*param_1 != 0) && (pcVar6 = *(code **)(*param_1 + 0x44), pcVar6 != (code *)0x0)) {
        (*pcVar6)(param_1[1],&DAT_000c4080,1);
      }
    }
    else if ((puVar2 == (uint *)0x0) || (uVar7 = *puVar2, uVar7 == 0)) {
      FUN_0005bf2c(param_1);
      if ((*param_1 != 0) && (pcVar6 = *(code **)(*param_1 + 0x44), pcVar6 != (code *)0x0)) {
        (*pcVar6)(param_1[1],&DAT_000c4080,1);
        iVar8 = param_1[1];
        pcVar6 = *(code **)(*param_1 + 0x44);
        uVar3 = xmlStrlen(local_1c);
        (*pcVar6)(iVar8,local_1c,uVar3);
      }
    }
    else {
      local_18[0] = (byte)uVar7;
      if (uVar7 < 0x80) {
        iVar8 = 1;
      }
      else if (uVar7 < 0x800) {
        local_18[1] = local_18[0] & 0x3f;
        local_18[0] = (byte)(uVar7 >> 6) | 0xc0;
        local_18[1] = local_18[1] | 0x80;
        iVar8 = 2;
      }
      else {
        pbVar4 = local_18 + 1;
        if (uVar7 < 0x10000) {
          local_18[0] = (byte)(uVar7 >> 0xc);
          uVar5 = 6;
        }
        else {
          local_18[0] = (byte)((uVar7 & 0x1fffff) >> 0x12);
          uVar5 = 0xc;
        }
        iVar8 = 1;
        if (uVar7 < 0x10000) {
          local_18[0] = local_18[0] | 0xe0;
        }
        else {
          local_18[0] = local_18[0] | 0xf0;
        }
        do {
          uVar1 = uVar5 & 0xff;
          uVar5 = uVar5 - 6;
          iVar8 = iVar8 + 1;
          *pbVar4 = (byte)(uVar7 >> uVar1) & 0x3f | 0x80;
          pbVar4 = pbVar4 + 1;
        } while (-1 < (int)uVar5);
      }
      local_18[iVar8] = 0;
      FUN_0005bf2c(param_1);
      if ((*param_1 != 0) && (pcVar6 = *(code **)(*param_1 + 0x44), pcVar6 != (code *)0x0)) {
        (*pcVar6)(param_1[1],local_18,iVar8);
      }
    }
  }
  return;
}
