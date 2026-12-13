// 功能：解析 mount_options。
// 名称：parse_mount_options
// 地址：0xc04d1ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 parse_mount_options(char *param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_38 [4];
  char *apcStack_34 [2];
  uint uStack_2c;
  undefined1 auStack_28 [24];

  param_3[4] = 0x180;
  param_3[6] = 0x100000;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  apcStack_34[0] = param_1;
  if (param_2 == 0) {
    param_3[5] = (uint)(*(int *)(*(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x334) +
                                0xc) == DAT_c0808ff8);
  }
switchD_c04d1b3a_caseD_4:
  pcVar1 = strsep(apcStack_34,",");
  do {
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    if (*pcVar1 == '\0') goto switchD_c04d1b3a_caseD_4;
    uVar2 = match_token(pcVar1,&DAT_c06d7298,auStack_28);
    switch(uVar2) {
    case 0:
      goto switchD_c04d1b3a_caseD_0;
    case 1:
      iVar3 = match_int(auStack_28,&uStack_2c);
      if (iVar3 != 0) {
        return 0xffffffea;
      }
      if (uStack_2c == 0xffffffff) {
        return 0xffffffea;
      }
      param_3[3] = uStack_2c;
      param_3[1] = 1;
      goto switchD_c04d1b3a_caseD_4;
    case 2:
      iVar3 = match_octal(auStack_28,&uStack_2c);
      if (iVar3 != 0) {
        return 0xffffffea;
      }
      *(ushort *)(param_3 + 4) = (ushort)uStack_2c & 0xfff;
      goto switchD_c04d1b3a_caseD_4;
    case 3:
      iVar3 = match_octal(auStack_28,&uStack_2c);
      if (iVar3 != 0) {
        return 0xffffffea;
      }
      *(ushort *)((int)param_3 + 0x12) = (ushort)uStack_2c & 0xfff;
    case 4:
      goto switchD_c04d1b3a_caseD_4;
    case 5:
      iVar3 = match_int(auStack_28,&uStack_2c);
      if (iVar3 != 0) {
        return 0xffffffea;
      }
      if (0x100000 < uStack_2c) {
        return 0xffffffea;
      }
      param_3[6] = uStack_2c;
      pcVar1 = strsep(apcStack_34,",");
      break;
    default:
      printk(&DAT_c07582f8);
      return 0xffffffea;
    }
  } while( true );
switchD_c04d1b3a_caseD_0:
  iVar3 = match_int(auStack_28,&uStack_2c);
  if ((iVar3 != 0) || (uStack_2c == 0xffffffff)) {
    return 0xffffffea;
  }
  param_3[2] = uStack_2c;
  *param_3 = 1;
  goto switchD_c04d1b3a_caseD_4;
}
