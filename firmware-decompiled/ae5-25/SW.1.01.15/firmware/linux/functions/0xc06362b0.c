// 功能：解析 IPv4 文本地址：支持十进制点分四段，按 delim 终止，用 hex_to_bin 判断字符，成功写入 4 字节并返回 1，失败返回 0（并清零目标）。
// 名称：in4_pton
// 地址：0xc06362b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
in4_pton(byte *param_1,size_t param_2,undefined4 *param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 auStack_2c [2];

  if ((int)param_2 < 0) {
    param_2 = strlen((char *)param_1);
  }
  uVar5 = 0;
  puVar6 = auStack_2c;
  iVar7 = 0;
  pbVar4 = param_1;
  do {
    if (((int)(param_1 + (param_2 - (int)pbVar4)) < 1) ||
       (uVar1 = (uint)*pbVar4, uVar1 == 0 || uVar1 == param_4)) {
LAB_c063631a:
      uVar1 = 0x10000000;
LAB_c063631e:
      if (uVar5 == 0) goto LAB_c063630c;
      *(char *)puVar6 = (char)uVar5;
      iVar7 = iVar7 + 1;
      uVar5 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      if ((uVar1 & 0x10700000) != 0) {
        if (iVar7 == 4) {
          uVar3 = 1;
          *param_3 = auStack_2c[0];
          goto LAB_c063630e;
        }
LAB_c063630c:
        uVar3 = 0;
LAB_c063630e:
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = pbVar4;
        }
        return uVar3;
      }
    }
    else {
      if (uVar1 == 0x3a) {
        uVar1 = 0x700000;
        goto LAB_c063631e;
      }
      if (uVar1 == 0x2e) {
        uVar1 = 0;
        goto LAB_c063631e;
      }
      uVar2 = hex_to_bin();
      if ((int)uVar2 < 0) {
        if (param_4 == 0xffffffff) goto LAB_c063631a;
        goto LAB_c063630c;
      }
      if ((int)uVar2 < 10) {
        uVar1 = uVar2 | 0x30000;
      }
      else {
        uVar1 = uVar2 | 0x10000;
        if ((uVar2 & 0x10f20000) == 0) goto LAB_c063630c;
        if ((uVar2 & 0x10f00000) != 0) goto LAB_c063631e;
      }
      uVar5 = uVar5 * 10 + uVar1;
      if ((uVar5 & 0xff00) != 0) goto LAB_c063630c;
    }
    if (3 < iVar7) goto LAB_c063630c;
    pbVar4 = pbVar4 + 1;
  } while( true );
}
