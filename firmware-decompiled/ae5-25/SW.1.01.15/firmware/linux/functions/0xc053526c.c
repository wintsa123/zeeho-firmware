// 功能：功能未能确认；可见对 warn_slowpath_fmt、string 的调用。
// 名称：flags_string
// 地址：0xc053526c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 * flags_string(undefined1 *param_1,undefined1 *param_2,uint *param_3,int param_4)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;

  cVar1 = *(char *)(param_4 + 1);
  if (cVar1 == 'p') {
    puVar4 = &DAT_c06d221c;
    uVar6 = *param_3 & 0x1fffff;
  }
  else if (cVar1 == 'v') {
    uVar6 = *param_3;
    puVar4 = &DAT_c06d1fe4;
  }
  else {
    if (cVar1 != 'g') {
      if (DAT_c08347cf == '\0') {
        DAT_c08347cf = 1;
        warn_slowpath_fmt("lib/vsprintf.c",0x5b7,"Unsupported flags modifier: %c\n");
        return param_1;
      }
      return param_1;
    }
    uVar6 = *param_3;
    puVar4 = &DAT_c06d20dc;
  }
  if (uVar6 == 0) {
    return param_1;
  }
  puVar4 = puVar4 + 2;
  while (iVar3 = puVar4[-1], puVar5 = puVar4, iVar3 != 0) {
    while( true ) {
      uVar7 = puVar5[-2];
      puVar4 = puVar5 + 2;
      if ((uVar7 & ~uVar6) != 0) break;
      puVar2 = (undefined1 *)string(param_1,param_2,iVar3,0xffffff00,0xffff0000);
      uVar6 = uVar6 & ~uVar7;
      param_1 = puVar2 + 1;
      if (uVar6 == 0) {
        return puVar2;
      }
      if (puVar2 < param_2) {
        *puVar2 = 0x7c;
      }
      iVar3 = puVar5[1];
      puVar5 = puVar4;
      if (iVar3 == 0) goto LAB_c05352f8;
    }
  }
LAB_c05352f8:
  puVar2 = (undefined1 *)number(param_1,param_2,uVar6,0,0xffffff00,0xffff1060);
  return puVar2;
}
