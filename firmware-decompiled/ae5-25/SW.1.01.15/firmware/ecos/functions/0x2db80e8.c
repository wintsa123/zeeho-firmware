// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db25b0、FUN_ram_02d1b476、FUN_ram_02d1b5be、FUN_ram_02d8b4ca、FUN_ram_02e0f250，使用字符串 "DSF file"，并访问全局量 LAB_ram_02db8300，根据条件分支处理。
// 名称：FUN_ram_02db80e8
// 地址：0x2db80e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db80e8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int extraout_a1;
  code *pcVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint local_24;

  local_24 = 0;
  if (*(char *)(param_1 + 0x238) == '\x03') {
    return 5;
  }
  if (((*(int *)(param_1 + 0x22c) == 1) && (*(int *)(param_1 + 0x23c) == 0)) &&
     (pcVar5 = *(code **)(*(int *)(param_1 + 0x5b8) + 4), (*pcVar5)(param_1,pcVar5,0,0),
     extraout_a1 < 0)) {
    return 0;
  }
  iVar1 = FUN_ram_02db25b0(param_1,&local_24);
  uVar2 = *(uint *)(param_1 + 0x578);
  if (iVar1 == 0) {
    if ((*(int *)(param_1 + 0x57c) != 0) || (0x77ff < uVar2)) {
      uVar2 = 0x7800;
    }
    iVar1 = FUN_ram_02d1b476(uVar2);
    uVar4 = uVar2;
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    uVar4 = local_24;
    if ((*(int *)(param_1 + 0x57c) == 0) && (uVar2 < local_24)) {
      uVar4 = uVar2;
    }
  }
  iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x5b8))
                    (param_1,iVar1,uVar4,(code *)**(undefined4 **)(param_1 + 0x5b8));
  if (iVar3 < 1) {
    iVar3 = FUN_ram_02db25b0(param_1,&local_24);
    if (iVar1 == iVar3) {
      return 0;
    }
    FUN_ram_02d1b5be(iVar1);
    return 0;
  }
  iVar3 = FUN_ram_02d8b4ca(iVar1,uVar4);
  if (iVar3 == 2) {
    uVar6 = 0x15;
    goto LAB_ram_02db8300;
  }
  if (iVar3 == 3) {
LAB_ram_02db84a4:
    uVar6 = 0x18;
    goto LAB_ram_02db8300;
  }
  if (iVar3 == 1) {
    uVar6 = 2;
    goto LAB_ram_02db8300;
  }
  iVar3 = FUN_ram_02e0f250(iVar1,uVar4,*(undefined4 *)(param_1 + 0x5b8),param_1);
  if (iVar3 == 1) {
    FUN_ram_02e6a5da("DSF file");
    uVar6 = 0x16;
    goto LAB_ram_02db8300;
  }
  iVar3 = FUN_ram_02e1042e(iVar1,uVar4,*(undefined4 *)(param_1 + 0x5b8),param_1);
  if (iVar3 == 1) {
    FUN_ram_02e6a5da("DFF file");
    uVar6 = 0x17;
    goto LAB_ram_02db8300;
  }
  iVar3 = FUN_ram_02e08d8e(iVar1,uVar4);
  if (iVar3 == 1) {
    uVar6 = 0x14;
    goto LAB_ram_02db8300;
  }
  iVar3 = FUN_ram_02e12c8e(iVar1,uVar4,*(undefined4 *)(param_1 + 0x5b8),param_1);
  uVar6 = 4;
  if (iVar3 == 1) goto LAB_ram_02db8300;
  iVar3 = FUN_ram_02e038e2(iVar1,uVar4);
  uVar6 = 7;
  if (iVar3 == 1) goto LAB_ram_02db8300;
  iVar3 = FUN_ram_02e05cc2(iVar1,uVar4);
  uVar6 = 3;
  if (iVar3 == 1) goto LAB_ram_02db8300;
  iVar3 = FUN_ram_02e05ce8(iVar1,uVar4);
  uVar6 = 8;
  if (iVar3 == 1) goto LAB_ram_02db8300;
  iVar3 = FUN_ram_02de464e(iVar1,uVar4,*(undefined4 *)(param_1 + 0x5b8),param_1);
  if (iVar3 == 1) {
    uVar6 = 1;
    goto LAB_ram_02db8300;
  }
  iVar3 = FUN_ram_02de9bce(iVar1,uVar4);
  if (iVar3 != 0) {
    uVar6 = 6;
    goto LAB_ram_02db8300;
  }
  iVar3 = FUN_ram_02e0a93c(iVar1,uVar4,0);
  if (0x31 < iVar3) {
    uVar6 = 0xe;
    goto LAB_ram_02db8300;
  }
  iVar3 = FUN_ram_02e0bee4(iVar1,uVar4,*(undefined4 *)(param_1 + 0x5b8),param_1);
  if (iVar3 == 1) {
    uVar6 = 0x12;
    goto LAB_ram_02db8300;
  }
  iVar3 = FUN_ram_02de87ec(iVar1,uVar4,*(undefined4 *)(param_1 + 0x5b8),param_1);
  if (iVar3 == 0) goto LAB_ram_02db84a4;
  iVar3 = FUN_ram_02e1fb64(iVar1,uVar4);
  if (0x31 < iVar3) {
    uVar6 = 9;
    goto LAB_ram_02db8300;
  }
  iVar3 = FUN_ram_02de8168(iVar1,uVar4,0,*(undefined4 *)(param_1 + 0x5b8),param_1);
  if (0x31 < iVar3) {
LAB_ram_02db846e:
    uVar6 = 5;
    goto LAB_ram_02db8300;
  }
  iVar3 = FUN_ram_02e21c28(iVar1,uVar4,*(undefined4 *)(param_1 + 0x5b8),param_1);
  uVar6 = 0xd;
  if (0x31 < iVar3) goto LAB_ram_02db8300;
  iVar3 = FUN_ram_02e21c66(iVar1,uVar4,*(undefined4 *)(param_1 + 0x5b8),param_1);
  uVar6 = 0xc;
  if (0x31 < iVar3) goto LAB_ram_02db8300;
  iVar3 = FUN_ram_02e21bf0(iVar1,uVar4,*(undefined4 *)(param_1 + 0x5b8),param_1);
  uVar6 = 0xb;
  if (0x31 < iVar3) goto LAB_ram_02db8300;
  iVar3 = FUN_ram_02e21c0c(iVar1,uVar4,*(undefined4 *)(param_1 + 0x5b8),param_1);
  uVar6 = 10;
  if (0x31 < iVar3) goto LAB_ram_02db8300;
  iVar3 = FUN_ram_02ddf7be(iVar1,uVar4,1);
  if (iVar3 < 0x32) {
    iVar3 = FUN_ram_02e0b344(iVar1,uVar4,*(undefined4 *)(param_1 + 0x5b8),param_1);
    uVar6 = 0xf;
    if (0x31 < iVar3) goto LAB_ram_02db8300;
    iVar3 = FUN_ram_02e0dc9e(iVar1,uVar4);
    if (0x31 < iVar3) {
      uVar6 = 0x11;
      goto LAB_ram_02db8300;
    }
    uVar7 = FUN_ram_02e0e8b2(iVar1,uVar4,*(undefined4 *)(param_1 + 0x5b8),param_1);
    if ((int)uVar7 == 1) {
      uVar6 = 0x10;
      goto LAB_ram_02db8300;
    }
    if (*(int *)(param_1 + 0x22c) == 1) {
      iVar3 = FUN_ram_02dc947e(*(undefined4 *)(param_1 + 0x218),(int)((ulonglong)uVar7 >> 0x20),0,0)
      ;
      if (iVar3 != 0) {
        FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_CleanAndSeek() Fail at %d of %s().\n",0xc7c,
                         "_PE_FILE_Probe_Competitors");
      }
      *(undefined4 *)(param_1 + 0x588) = 0;
      *(undefined4 *)(param_1 + 0x58c) = 0;
    }
    if ((*(int *)(param_1 + 0x57c) == 0) && (*(uint *)(param_1 + 0x578) < uVar4)) {
      uVar4 = *(uint *)(param_1 + 0x578);
    }
    iVar3 = FUN_ram_02db7f9e(param_1,iVar1,uVar4);
    if (0 < iVar3) {
      uVar2 = FUN_ram_02ddf7be(iVar1,uVar4,1);
      if (0x31 < uVar2) goto LAB_ram_02db839c;
      uVar4 = FUN_ram_02de8168(iVar1,uVar4,1,*(undefined4 *)(param_1 + 0x5b8),param_1);
      if ((uVar2 < uVar4) && (0x31 < uVar4)) goto LAB_ram_02db846e;
    }
    uVar6 = 0;
  }
  else {
LAB_ram_02db839c:
    uVar6 = 0x13;
  }
LAB_ram_02db8300:
  iVar3 = FUN_ram_02db25b0(param_1,&local_24);
  if (iVar1 != iVar3) {
    FUN_ram_02d1b5be(iVar1);
  }
  if ((*(int *)(param_1 + 0x22c) == 1) && (*(int *)(param_1 + 0x23c) == 0)) {
    pcVar5 = *(code **)(*(int *)(param_1 + 0x5b8) + 4);
    (*pcVar5)(param_1,pcVar5,0,0);
  }
  return uVar6;
}
