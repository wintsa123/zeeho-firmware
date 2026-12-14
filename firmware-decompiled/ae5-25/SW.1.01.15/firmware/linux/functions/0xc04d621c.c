// 功能：把 UTF-16 文件名转换为本地字符集 8 位字符串：调用 NLS uni2char 回调逐字符转码，失败输出 '?' 或十六进制转义，超长时截断并告警。
// 名称：uni16_to_x8
// 地址：0xc04d621c
// 组件：Linux
// 反编译器：Ghidra 12.2

int uni16_to_x8(int param_1,undefined1 *param_2,ushort *param_3,int param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;

  uVar9 = (uint)*param_3;
  bVar1 = *(byte *)(*(int *)(param_1 + 600) + 0x78);
  if (uVar9 == 0) {
    iVar6 = 0;
  }
  else {
    puVar7 = param_2;
    do {
      iVar6 = (**(code **)(param_5 + 8))(uVar9,puVar7,6);
      if (iVar6 < 1) {
        if ((int)((uint)bVar1 << 0x19) < 0) {
          cVar2 = "0123456789abcdef"[uVar9 >> 0xc];
          param_4 = param_4 + -5;
          puVar8 = puVar7 + 5;
          cVar3 = "0123456789abcdef"[(uVar9 & 0xff) >> 4];
          cVar4 = "0123456789abcdef"[uVar9 & 0xf];
          puVar7[2] = "0123456789abcdef"[(uVar9 & 0xfff) >> 8];
          puVar7[1] = cVar2;
          puVar7[3] = cVar3;
          puVar7[4] = cVar4;
          *puVar7 = 0x3a;
          goto LAB_c04d6254;
        }
        *puVar7 = 0x3f;
        param_4 = param_4 + -1;
        uVar5 = param_3[1];
        puVar7 = puVar7 + 1;
      }
      else {
        puVar8 = puVar7 + iVar6;
        param_4 = param_4 - iVar6;
LAB_c04d6254:
        uVar5 = param_3[1];
        puVar7 = puVar8;
      }
      uVar9 = (uint)uVar5;
      if (uVar9 == 0) goto LAB_c04d628c;
      param_3 = param_3 + 1;
    } while (0 < param_4 + -6);
    fat_msg(param_1,&DAT_c0758dc4,"filename was truncated while converting.");
LAB_c04d628c:
    iVar6 = (int)puVar7 - (int)param_2;
    param_2 = puVar7;
  }
  *param_2 = 0;
  return iVar6;
}
