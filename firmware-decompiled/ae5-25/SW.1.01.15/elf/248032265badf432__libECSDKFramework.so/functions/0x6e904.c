// 功能：解析 JSON 字符串中的 \uXXXX 转义：从输入读取并校验 4 位十六进制数字，成功时把码点写入出参并前进输入指针，字符不足或非法时报错并返回 0。
// 名称：decodeUnicodeEscapeSequence
// 地址：0x6e904
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::decodeUnicodeEscapeSequence(Json::OurReader::Token&, char const*&, char const*,
   unsigned int&) */

undefined4 __thiscall
Json::OurReader::decodeUnicodeEscapeSequence
          (OurReader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30 [4];

  pbVar4 = (byte *)*param_2;
  if ((int)param_3 - (int)pbVar4 < 4) {
    local_3c = 0x3c;
    local_38 = local_30;
    local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    piVar1 = local_38;
    piVar10 = (int *)"Bad unicode escape sequence in string: four digits expected.";
    do {
      piVar9 = piVar1;
      iVar7 = piVar10[1];
      iVar5 = piVar10[2];
      iVar8 = piVar10[3];
      bVar11 = piVar10 != (int *)0x877c0;
      *piVar9 = *piVar10;
      piVar9[1] = iVar7;
      piVar9[2] = iVar5;
      piVar9[3] = iVar8;
      piVar1 = piVar9 + 4;
      piVar10 = piVar10 + 4;
    } while (bVar11);
    piVar9[4] = 0x65207374;
    piVar9[5] = 0x63657078;
    piVar9[6] = 0x2e646574;
    local_34 = local_3c;
    *(char *)((int)local_38 + local_3c) = '\0';
    uVar2 = addError(this,(string *)&local_38,param_1,*param_2);
    goto LAB_0006ea06;
  }
  *param_2 = (char *)(pbVar4 + 1);
  uVar3 = (uint)*pbVar4;
  uVar6 = uVar3 - 0x30;
  if ((uVar6 & 0xff) < 10) {
LAB_0006e928:
    iVar7 = uVar6 * 0x10;
    *param_2 = (char *)(pbVar4 + 2);
    uVar3 = (uint)pbVar4[1];
    if ((uVar3 - 0x30 & 0xff) < 10) {
      iVar7 = iVar7 + (uVar3 - 0x30);
    }
    else if (uVar3 - 0x61 < 6) {
      iVar7 = iVar7 + (uVar3 - 0x57);
    }
    else {
      if (5 < uVar3 - 0x41) goto LAB_0006ea6c;
      iVar7 = iVar7 + (uVar3 - 0x37);
    }
    iVar7 = iVar7 * 0x10;
    *param_2 = (char *)(pbVar4 + 3);
    uVar3 = (uint)pbVar4[2];
    if ((uVar3 - 0x30 & 0xff) < 10) {
      iVar7 = iVar7 + (uVar3 - 0x30);
    }
    else if (uVar3 - 0x61 < 6) {
      iVar7 = iVar7 + (uVar3 - 0x57);
    }
    else {
      if (5 < uVar3 - 0x41) goto LAB_0006ea6c;
      iVar7 = iVar7 + (uVar3 - 0x37);
    }
    iVar7 = iVar7 * 0x10;
    *param_2 = (char *)(pbVar4 + 4);
    uVar3 = (uint)pbVar4[3];
    if ((uVar3 - 0x30 & 0xff) < 10) {
      uVar3 = iVar7 + (uVar3 - 0x30);
LAB_0006ea4c:
      *param_4 = uVar3;
      return 1;
    }
    if (uVar3 - 0x61 < 6) {
      uVar3 = iVar7 + (uVar3 - 0x57);
      goto LAB_0006ea4c;
    }
    if (uVar3 - 0x41 < 6) {
      uVar3 = iVar7 + (uVar3 - 0x37);
      goto LAB_0006ea4c;
    }
  }
  else {
    if (uVar3 - 0x61 < 6) {
      uVar6 = uVar3 - 0x57;
      goto LAB_0006e928;
    }
    if (uVar3 - 0x41 < 6) {
      uVar6 = uVar3 - 0x37;
      goto LAB_0006e928;
    }
  }
LAB_0006ea6c:
  local_38 = local_30;
  FUN_0006b118((string *)&local_38,
               "Bad unicode escape sequence in string: hexadecimal digit expected.","");
  uVar2 = addError(this,(string *)&local_38,param_1,*param_2);
LAB_0006ea06:
  if (local_38 == local_30) {
    return uVar2;
  }
  operator_delete(local_38);
  return uVar2;
}
