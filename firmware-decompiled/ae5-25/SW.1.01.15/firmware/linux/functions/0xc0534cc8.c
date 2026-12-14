// 功能：格式化 struct resource：输出起始/结束地址、长度、标志与资源名
// 名称：resource_string
// 地址：0xc0534cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void resource_string(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                    undefined4 param_5,char *param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 uStack_63;
  undefined1 auStack_62 [58];

  puVar9 = auStack_62 + 0x3a;
  iVar6 = param_3[3];
  cVar1 = *param_6;
  uStack_63 = 0x5b;
  if (iVar6 << 0x17 < 0) {
    puVar8 = &DAT_c06e4084;
    uVar2 = string(auStack_62,puVar9,&DAT_c0761c54,0xffffff00,0xa0002);
LAB_c0534da2:
    if (cVar1 == 'R') {
LAB_c0534da8:
      if ((param_3[3] & 0x20000000U) == 0) {
        puVar4 = (undefined1 *)number(uVar2,puVar9,*param_3,0,*puVar8,puVar8[1]);
        if (*param_3 != param_3[1]) {
          puVar3 = puVar4 + 1;
          *puVar4 = 0x2d;
          uVar2 = *puVar8;
          uVar5 = puVar8[1];
          iVar6 = param_3[1];
          goto LAB_c0534ddc;
        }
      }
      else {
        puVar3 = (undefined1 *)string(uVar2,puVar9,"size ",0xffffff00,0xa0002);
        iVar6 = (param_3[1] + 1) - *param_3;
        uVar2 = *puVar8;
        uVar5 = puVar8[1];
LAB_c0534ddc:
        puVar4 = (undefined1 *)number(puVar3,puVar9,iVar6,0,uVar2,uVar5);
      }
      iVar6 = param_3[3];
      if (iVar6 << 0xb < 0) {
        puVar4 = (undefined1 *)string(puVar4,puVar9," 64bit",0xffffff00,0xa0002);
        iVar6 = param_3[3];
      }
      if (iVar6 << 0x12 < 0) {
        puVar4 = (undefined1 *)string(puVar4,puVar9," pref",0xffffff00,0xa0002);
        iVar6 = param_3[3];
      }
      if (iVar6 << 10 < 0) {
        puVar4 = (undefined1 *)string(puVar4,puVar9," window",0xffffff00,0xa0002);
        iVar6 = param_3[3];
      }
      if (iVar6 << 3 < 0) {
        puVar4 = (undefined1 *)string(puVar4,puVar9," disabled",0xffffff00,0xa0002);
      }
      goto LAB_c0534dfc;
    }
  }
  else {
    if (iVar6 << 0x16 < 0) {
      puVar8 = &DAT_c06e408c;
      uVar2 = string(auStack_62,puVar9,&DAT_c0761c5c,0xffffff00,0xa0002);
      goto LAB_c0534da2;
    }
    if (iVar6 << 0x15 < 0) {
      puVar7 = &DAT_c0757cac;
LAB_c0534f42:
      puVar8 = &DAT_c06e4094;
      uVar2 = string(auStack_62,puVar9,puVar7,0xffffff00,0xa0002);
      goto LAB_c0534da2;
    }
    if (iVar6 << 0x14 < 0) {
      puVar7 = &DAT_c0761c64;
      goto LAB_c0534f42;
    }
    if (iVar6 << 0x13 < 0) {
      puVar8 = &DAT_c06e409c;
      uVar2 = string(auStack_62,puVar9,&DAT_c0761c6c,0xffffff00,0xa0002);
      if (cVar1 != 'R') goto LAB_c0534d34;
      goto LAB_c0534da8;
    }
    puVar8 = &DAT_c06e408c;
    uVar2 = string(auStack_62,puVar9,&DAT_c0761c74,0xffffff00,0xa0002);
  }
LAB_c0534d34:
  puVar3 = (undefined1 *)number(uVar2,puVar9,*param_3,0,*puVar8,puVar8[1]);
  if (*param_3 != param_3[1]) {
    *puVar3 = 0x2d;
    puVar3 = (undefined1 *)number(puVar3 + 1,puVar9,param_3[1],0,*puVar8,puVar8[1]);
  }
  uVar2 = string(puVar3,puVar9," flags ",0xffffff00,0xa0002);
  puVar4 = (undefined1 *)number(uVar2,puVar9,param_3[3],0,0,0xffff1060);
LAB_c0534dfc:
  *puVar4 = 0x5d;
  puVar4[1] = 0;
  string(param_1,param_2,&uStack_63,param_4,param_5);
  return;
}
