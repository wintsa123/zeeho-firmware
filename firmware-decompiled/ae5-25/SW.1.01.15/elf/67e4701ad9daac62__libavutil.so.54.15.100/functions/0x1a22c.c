// 功能：实现 av_base64_encode：转换、编码或序列化数据；使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB_0001a2e6，根据条件分支处理，包含循环遍历。
// 名称：av_base64_encode
// 地址：0x1a22c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_base64_encode(char *param_1,int param_2,uint *param_3,uint param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  char *pcVar9;
  char *pcVar10;

  if ((0x3ffffffe < param_4) || (param_2 <= (int)(((param_4 + 2) / 3) * 4))) {
    return (char *)0x0;
  }
  puVar8 = param_3;
  pcVar10 = param_1;
  if ((int)param_4 < 4) {
    pcVar9 = param_1;
    if (param_4 == 0) goto LAB_0001a2e6;
  }
  else {
    do {
      param_3 = (uint *)((int)puVar8 + 3);
      uVar6 = *puVar8;
      param_4 = param_4 - 3;
      uVar7 = (uVar6 >> 8 & 0xff) << 0x10;
      uVar4 = (uVar6 >> 0x10 & 0xff) << 8;
      cVar1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(uVar7 & 0xfffff | uVar4) >> 0xe];
      cVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(uVar4 & 0x3fff) >> 8];
      cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(uVar6 & 0xff) >> 2];
      pcVar10[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                   [((uVar6 & 3) << 0x18 | uVar7) >> 0x14];
      pcVar10[2] = cVar1;
      pcVar10[3] = cVar2;
      *pcVar10 = cVar3;
      puVar8 = param_3;
      pcVar9 = pcVar10 + 4;
      pcVar10 = pcVar10 + 4;
    } while (3 < (int)param_4);
  }
  uVar7 = (uint)(byte)*param_3;
  if (param_4 != 1) {
    uVar5 = CONCAT11((byte)*param_3,*(byte *)((int)param_3 + 1));
    uVar7 = (uint)uVar5;
    if (param_4 != 2) {
      uVar7 = (uint)CONCAT21(uVar5,*(byte *)((int)param_3 + 2));
    }
  }
  param_4 = param_4 << 3;
  do {
    uVar4 = param_4 & 0xff;
    param_4 = param_4 - 6;
    pcVar10 = pcVar9 + 1;
    *pcVar9 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(uVar7 << 6) >> uVar4 & 0x3f];
    pcVar9 = pcVar10;
  } while (0 < (int)param_4);
  uVar7 = (int)pcVar10 - (int)param_1;
  while ((uVar7 & 3) != 0) {
    *pcVar10 = '=';
    uVar7 = (int)(pcVar10 + 1) - (int)param_1;
    pcVar10 = pcVar10 + 1;
  }
LAB_0001a2e6:
  *pcVar10 = '\0';
  return param_1;
}
