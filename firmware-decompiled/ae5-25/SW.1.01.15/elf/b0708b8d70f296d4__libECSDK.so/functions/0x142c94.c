// 功能：实现 utf8ncpy：处理相关业务逻辑；调用 utf8codepointsize，操作全局量 LAB_00142cee，根据条件分支处理，包含循环遍历。
// 名称：utf8ncpy
// 地址：0x142c94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * utf8ncpy(char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;

  if (param_3 == 0) {
    return param_1;
  }
  cVar1 = *param_2;
  *param_1 = cVar1;
  pcVar6 = param_1;
  uVar7 = 0;
  if (cVar1 == '\0') {
    pbVar4 = (byte *)(param_1 + -1);
    uVar5 = 0;
    if ((param_1[-1] & 0xc0U) != 0x80) goto LAB_00142cee;
    uVar7 = 0xffffffff;
    do {
      uVar7 = uVar7 - 1;
      if (uVar7 == 0) break;
      pbVar4 = pbVar4 + -1;
      bVar2 = *pbVar4;
joined_r0x00142cd6:
    } while ((bVar2 & 0xc0) == 0x80);
    if (uVar5 <= uVar7) goto LAB_00142cee;
  }
  else {
    while (uVar5 = uVar7 + 1, param_3 != uVar5) {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
      pcVar6 = pcVar6 + 1;
      *pcVar6 = cVar1;
      if (cVar1 == '\0') break;
      uVar7 = uVar5;
    }
    if (uVar7 != 0) {
      bVar2 = param_1[uVar7];
      pbVar4 = (byte *)(param_1 + uVar7);
      goto joined_r0x00142cd6;
    }
  }
  uVar3 = utf8codepointsize(param_1[uVar7]);
  if (uVar5 - uVar7 < uVar3) {
    uVar5 = uVar7;
  }
LAB_00142cee:
  if (uVar5 < param_3) {
    pcVar6 = param_1 + (uVar5 - 1);
    do {
      pcVar6 = pcVar6 + 1;
      *pcVar6 = '\0';
    } while (pcVar6 != param_1 + (param_3 - 1));
  }
  return param_1;
}
