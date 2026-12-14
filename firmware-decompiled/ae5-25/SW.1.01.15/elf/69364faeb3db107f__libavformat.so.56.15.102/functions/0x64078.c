// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0002dc08、avio_seek、FUN_00063ce8、av_free，使用字符串 "IBAVCODEC_56"，并访问全局量 LAB_0006415e，根据条件分支处理。
// 名称：FUN_00064078
// 地址：0x64078
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00064078(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
  int *__s;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  int local_520;
  undefined4 local_510 [2];
  undefined1 auStack_508 [136];
  int *local_480;
  undefined4 uStack_47c;
  int local_478;
  undefined4 local_474;
  undefined4 local_470;
  int local_468 [273];

  __s = local_468;
  pcVar6 = param_2 + param_3 + -4;
  iVar12 = *(int *)(param_1 + 0x30);
  memset(__s,0,0x440);
  if (pcVar6 <= param_2) {
    return;
  }
  if (pcVar6 <= param_2 + 4) {
    return;
  }
  if (pcVar6 <= param_2 + 5) {
    return;
  }
  if (pcVar6 <= param_2 + 6) {
    return;
  }
  if (pcVar6 <= param_2 + 7) {
    return;
  }
  if (*param_2 != '\x05') {
    return;
  }
  uVar13 = *(undefined4 *)(iVar12 + 4);
  uVar7 = (int)pcVar6 - (int)(param_2 + 8);
  if (uVar7 < 0x40000001) {
    iVar1 = FUN_0002dc08(auStack_508,param_2 + 8,uVar7,0,0,0,0,0);
    if (-1 < iVar1) {
      uStack_47c = 0;
      local_470 = 0;
      local_478 = 0;
      local_474 = 0x10;
      local_510[0] = uVar13;
      local_480 = __s;
      uVar14 = avio_seek(auStack_508,0x10,0,0,1);
      if (uVar7 != 0) {
        do {
          uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
          iVar9 = (int)uVar14;
          iVar1 = FUN_00063ce8(local_510,uVar4,iVar9,uVar4,uVar7,0);
          if (iVar1 < 0) break;
          uVar14 = avio_seek(auStack_508,iVar1,0,0,1);
          uVar7 = (uVar7 + iVar9) - (int)uVar14;
        } while (0 < (int)uVar7);
      }
      local_520 = local_478;
      goto LAB_0006415e;
    }
  }
  local_520 = 0;
LAB_0006415e:
  piVar10 = (int *)(iVar12 + 0x206c);
  piVar11 = __s + local_520 * 0x11;
  iVar12 = 0;
  while( true ) {
    piVar10 = piVar10 + 1;
    iVar1 = *piVar10;
    if ((iVar1 != 0) && (0 < local_520)) break;
LAB_0006421a:
    iVar12 = iVar12 + 1;
    if (iVar12 == 0x2000) {
      if (local_520 < 1) {
        return;
      }
      do {
        piVar10 = __s + 2;
        __s = __s + 0x11;
        av_free(*piVar10);
      } while (__s != piVar11);
      return;
    }
  }
  piVar8 = __s;
  do {
    if (*(int *)(iVar1 + 4) == *piVar8) {
      if (*(int *)(iVar1 + 0x18) == 0) {
        iVar1 = *(int *)(iVar1 + 0x20);
        iVar9 = *(int *)(iVar1 + 0x14);
        if (iVar9 != 0) {
          iVar2 = piVar8[4];
          iVar3 = piVar8[5];
          iVar5 = piVar8[6];
          *(int *)(iVar1 + 0x15c) = piVar8[3];
          *(int *)(iVar1 + 0x160) = iVar2;
          *(int *)(iVar1 + 0x164) = iVar3;
          *(int *)(iVar1 + 0x168) = iVar5;
          iVar2 = piVar8[8];
          iVar3 = piVar8[9];
          iVar5 = piVar8[10];
          *(int *)(iVar1 + 0x16c) = piVar8[7];
          *(int *)(iVar1 + 0x170) = iVar2;
          *(int *)(iVar1 + 0x174) = iVar3;
          *(int *)(iVar1 + 0x178) = iVar5;
          iVar2 = piVar8[0xc];
          iVar3 = piVar8[0xd];
          iVar5 = piVar8[0xe];
          *(int *)(iVar1 + 0x17c) = piVar8[0xb];
          *(int *)(iVar1 + 0x180) = iVar2;
          *(int *)(iVar1 + 0x184) = iVar3;
          *(int *)(iVar1 + 0x188) = iVar5;
          iVar2 = piVar8[0x10];
          *(int *)(iVar1 + 0x18c) = piVar8[0xf];
          *(int *)(iVar1 + 400) = iVar2;
          FUN_0002dc08(local_510,piVar8[2],piVar8[1],0,0,0,0,0);
          FUN_0004cdd4(uVar13,iVar9,local_510);
          iVar1 = *(int *)(iVar9 + 8);
          pcVar6 = *(char **)(iVar1 + 0x30);
          if (pcVar6 == "IBAVCODEC_56") {
            if (0 < *(int *)(iVar1 + 100)) {
              *(undefined4 *)(iVar9 + 0xf4) = 0;
            }
LAB_0006427c:
            *(undefined4 *)(iVar1 + 8) = 1;
          }
          else if (pcVar6 == (char *)0x1c) {
            if (0 < *(int *)(iVar1 + 100)) {
              *(undefined4 *)(iVar9 + 0xf4) = 0;
            }
LAB_00064210:
            *(undefined4 *)(iVar1 + 8) = 0;
          }
          else if (pcVar6 != (char *)0x0) {
            if (pcVar6 < "\x7fELF\x01\x01\x01") goto LAB_00064210;
            if (pcVar6 < &__DT_REL[0x35a].r_info) goto LAB_0006427c;
            if (pcVar6 < "\x17") {
              *(undefined4 *)(iVar1 + 8) = 3;
            }
          }
        }
      }
      else {
        av_log(uVar13,0x10,"pid %x is not PES\n",iVar12);
      }
    }
    piVar8 = piVar8 + 0x11;
    if (piVar8 == piVar11) goto LAB_0006421a;
    iVar1 = *piVar10;
  } while( true );
}
