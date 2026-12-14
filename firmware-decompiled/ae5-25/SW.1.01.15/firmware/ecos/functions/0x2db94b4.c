// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e1ca3c、FUN_ram_02e1cb06、FUN_ram_02dc920a、FUN_ram_02dc7a50、FUN_ram_02dc91da，使用字符串 "PE_FILE_ChangeSubStream_"，并访问全局量 LAB_ram_02db957e，根据条件分支处理。
// 名称：FUN_ram_02db94b4
// 地址：0x2db94b4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db94b4(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [64];

  iVar6 = *(int *)(param_1 + 0x5c0);
  if ((*(int *)(param_1 + 0x590) == 0) || ((**(byte **)(iVar6 + 0x80) >> 2 & 1) == 0)) {
    return -0xd;
  }
  uVar4 = *(uint *)(iVar6 + 100);
  if (uVar4 == 0) {
    return -0x22;
  }
  if (uVar4 == 1) {
    if ((*(int *)(iVar6 + 0x84) == 0) || (*(int *)(iVar6 + 0x84) - 3U < 3)) {
      FUN_ram_02e1ca3c();
      FUN_ram_02e1cb06();
      return -0x22;
    }
    return -0x22;
  }
  if (uVar4 <= param_2) {
    return -0x22;
  }
  if (*(uint *)(iVar6 + 0x7c) == param_2) {
    return -0x22;
  }
  uVar4 = *(uint *)(iVar6 + 0x84);
  local_74 = 0;
  if ((uVar4 - 1 < 3) || (uVar4 == 5)) {
    local_74 = FUN_ram_02dc920a();
    if ((2 < uVar4 - 1) && (uVar4 != 5)) goto LAB_ram_02db957e;
    FUN_ram_02dc7a50(2);
    if ((uVar4 == 5) || (uVar4 == 3)) {
      FUN_ram_02e1ca3c();
    }
    if (uVar4 == 2) {
      FUN_ram_02dc91da(1);
LAB_ram_02db956e:
      FUN_ram_02dc91aa();
      FUN_ram_02e1ca80(local_74,0x66);
      goto LAB_ram_02db957e;
    }
    FUN_ram_02dc922e();
    if (uVar4 != 1) goto LAB_ram_02db956e;
    FUN_ram_02dc6cb0();
    uVar3 = 0x66;
LAB_ram_02db95b2:
    FUN_ram_02e1ca80(local_74,uVar3);
  }
  else {
    FUN_ram_02e1c9d6(&local_74);
LAB_ram_02db957e:
    if ((uVar4 & 0xfffffffb) == 0) {
      FUN_ram_02e6ac52(&DAT_ram_02e9fbc8,"PE_FILE_ChangeSubStream_",uVar4,local_74,0x160c);
      FUN_ram_02e17be6();
      FUN_ram_02e170ba();
      uVar3 = 100;
      goto LAB_ram_02db95b2;
    }
  }
  pcVar5 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x54);
  iVar1 = (*pcVar5)(*(undefined4 *)(param_1 + 0x5c0),param_2,pcVar5);
  uVar4 = *(uint *)(iVar6 + 0x84);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_ram_02d7cbbe(*(undefined4 *)(param_1 + 0x44),5000);
  if (iVar1 != 0) {
    return -9;
  }
  if ((uVar4 & 0xfffffffb) == 0) {
    FUN_ram_02e170a2(*(undefined4 *)(iVar6 + 0xa0),*(undefined4 *)(iVar6 + 0xa4));
    FUN_ram_02e17102(*(undefined4 *)(iVar6 + 0xac));
    FUN_ram_02e170f8(*(undefined4 *)(iVar6 + 0xa8));
    FUN_ram_02e1710c(*(undefined4 *)(iVar6 + 0xb0));
    FUN_ram_02e1c93c(*(undefined4 *)(iVar6 + 0xb8));
    FUN_ram_02e17274(*(undefined1 *)(iVar6 + 0xb4));
    FUN_ram_02e1727e(*(undefined1 *)(iVar6 + 0xb5));
    FUN_ram_02e17bd8();
  }
  if ((2 < uVar4 - 1) && (uVar4 != 5)) goto LAB_ram_02db96f2;
  local_7c = 0x2d0;
  local_78 = 0x1e0;
  FUN_ram_02e1cbfa(&local_7c,&local_78);
  FUN_ram_02e1c208(auStack_70);
  if (uVar4 == 1) {
    FUN_ram_02e6869e("\t @@@ [SUBTYPE_EXT_IMAGE]\n");
    uVar3 = 2;
LAB_ram_02db96a0:
    FUN_ram_02dc919e(uVar3,local_74,*(undefined4 *)(iVar6 + 0xa0),*(undefined4 *)(iVar6 + 0xa4));
  }
  else {
    if (uVar4 == 5) {
      pcVar2 = "\t ### [SUBTYPE_EXT_IMAGE]\n";
LAB_ram_02db9688:
      FUN_ram_02e6869e(pcVar2);
    }
    else {
      if (uVar4 == 3) {
        pcVar2 = "\t ### [SUBTYPE_INT_IMAGE_DVD]\n";
        goto LAB_ram_02db9688;
      }
      if (uVar4 == 2) {
        FUN_ram_02e6869e("\t @@@ [SUBTYPE_INT_IMAGE_QT]\n");
        uVar3 = 3;
        goto LAB_ram_02db96a0;
      }
    }
    FUN_ram_02dc919e(3,local_74,local_7c,local_78);
    FUN_ram_02dc9216(0x20);
    FUN_ram_02e17bd8();
  }
  FUN_ram_02e1c226(auStack_70);
  FUN_ram_02dc9222(1);
  FUN_ram_02e6869e("init sup thread!!!!!!!!!!!!!!!2\n");
  if ((uVar4 == 5) || (uVar4 == 3)) {
    FUN_ram_02e1cb06();
  }
LAB_ram_02db96f2:
  FUN_ram_02d7cc1c(*(undefined4 *)(param_1 + 0x44),0);
  return 0;
}
