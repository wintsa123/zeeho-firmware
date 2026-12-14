// 功能：实现 base64encode：转换、编码或序列化数据；使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：base64encode
// 地址：0x13b54
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int base64encode(char *param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r7;
  uint uVar8;

  if (param_1 == (char *)0x0) {
    iVar5 = 0;
  }
  else if (param_2 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    if (param_3 != 0) {
      uVar2 = 2;
      pcVar3 = param_1;
      while (iVar5 = (int)pcVar3 - (int)param_1, uVar2 - 2 < param_3) {
        bVar1 = *(byte *)(param_2 + -2 + uVar2);
        uVar8 = uVar2 - 1;
        if (uVar8 < param_3) {
          uVar6 = (uint)*(byte *)(param_2 + -1 + uVar2);
        }
        else {
          uVar6 = 0;
        }
        if (uVar2 < param_3) {
          unaff_r7 = (uint)*(byte *)(param_2 + uVar2);
        }
        if (param_3 <= uVar2) {
          unaff_r7 = 0;
        }
        *pcVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1 >> 2];
        if (uVar8 < param_3) {
          uVar7 = uVar6 << 2;
        }
        else {
          uVar7 = 0x3d;
        }
        if (uVar8 < param_3) {
          uVar7 = uVar7 & 0x3c;
        }
        pcVar3[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                    [(bVar1 & 3) * 0x10 + (uVar6 >> 4)];
        if (uVar8 < param_3) {
          uVar7 = (uint)(byte)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                              [uVar7 + (unaff_r7 >> 6)];
        }
        if (uVar2 < param_3) {
          unaff_r7 = unaff_r7 & 0x3f;
        }
        pcVar3[2] = (char)uVar7;
        if (uVar2 < param_3) {
          cVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[unaff_r7];
        }
        else {
          cVar4 = '=';
        }
        pcVar3[3] = cVar4;
        uVar2 = uVar2 + 3;
        pcVar3 = pcVar3 + 4;
      }
      param_1[iVar5] = '\0';
    }
  }
  return iVar5;
}
