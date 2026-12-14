// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00017d44、av_log、abort、memcpy、FUN_00017ab0，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00018734，按多分支选择处理路径。
// 名称：FUN_0001845c
// 地址：0x1845c
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

uint FUN_0001845c(int param_1,undefined1 *param_2,uint param_3,undefined1 *param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  code *pcVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  bool bVar14;
  undefined4 *local_178;
  undefined1 *local_168;
  undefined1 auStack_158 [152];
  undefined1 local_c0 [156];

  puVar7 = (undefined1 *)(param_1 + 0x16e4);
  uVar1 = FUN_00017d44(puVar7,param_5);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  piVar13 = (int *)(param_1 + 0x1640);
  if (*piVar13 == 0) {
    if (*(int *)(param_1 + 0x1800) != *(int *)(param_1 + 0x1930)) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","s->midbuf.ch_count == s->out.ch_count",
             "libswresample/swresample.c",0x21e);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar1 = param_5;
  }
  else {
    uVar1 = param_3;
    if (*(int *)(param_1 + 0x1800) != *(int *)(param_1 + 0x50)) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","s->midbuf.ch_count == s->used_ch_count",
             "libswresample/swresample.c",0x21a);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  uVar1 = FUN_00017d44((void *)(param_1 + 0x177c),uVar1);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_00017d44((void *)(param_1 + 0x1814),param_3);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  memcpy(local_c0,(void *)(param_1 + 0x177c),0x98);
  memcpy(auStack_158,(void *)(param_1 + 0x1814),0x98);
  iVar2 = *(int *)(param_1 + 0x10);
  if (((iVar2 == *(int *)(param_1 + 0xc)) && (*(int *)(param_1 + 0x16dc) != 0)) &&
     (*(int *)(param_1 + 0x4c) == 0)) {
    puVar7 = param_4;
  }
  iVar4 = *piVar13;
  puVar11 = puVar7;
  if (iVar4 == 0) {
    iVar5 = *(int *)(param_1 + 0x1b40);
    if (*(int *)(param_1 + 0x1644) != 0) {
      puVar11 = local_c0;
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x1644);
    if (*(int *)(param_1 + 0x1b40) != 0) {
      puVar11 = local_c0;
    }
  }
  puVar10 = auStack_158;
  if (iVar5 == 0) {
    puVar10 = puVar11;
  }
  if (((iVar2 == *(int *)(param_1 + 0x14)) && (*(int *)(param_1 + 0x193c) != 0)) &&
     ((iVar2 != 7 || ((*(uint *)(param_1 + 0x15f8) & 0x1f) == 0)))) {
    if (puVar10 == param_4) {
      if ((int)param_3 <= (int)param_5) {
        param_5 = param_3;
      }
      if (*(int *)(param_1 + 0x16dc) == 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","s->in.planar","libswresample/swresample.c",
               0x239);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      FUN_00017ab0(param_2,puVar10,param_5);
      return param_5;
    }
    if (puVar10 == puVar7) {
      bVar14 = false;
      puVar7 = param_2;
      puVar11 = param_2;
      puVar10 = param_2;
    }
    else if (puVar10 == puVar11) {
      bVar14 = false;
      puVar11 = param_2;
      puVar10 = param_2;
    }
    else {
      bVar14 = false;
      puVar10 = param_2;
    }
  }
  else {
    bVar14 = puVar10 != param_2;
  }
  if (param_4 != puVar7) {
    FUN_00014af4(*(undefined4 *)(param_1 + 0x1b34),puVar7,param_4,param_5);
    iVar4 = *piVar13;
  }
  if (iVar4 == 0) {
    if (puVar7 != puVar11) {
      FUN_000161a4(param_1,puVar11,puVar7,param_5,param_2 == puVar11);
    }
    if (puVar11 != puVar10) {
      param_3 = FUN_00017ea0(param_1,puVar10,param_3,puVar11,param_5);
    }
  }
  else {
    if (puVar7 != puVar11) {
      param_3 = FUN_00017ea0(param_1,puVar11,param_3,puVar7,param_5);
    }
    if (puVar11 != puVar10) {
      FUN_000161a4(param_1,puVar10,puVar11,param_3,param_2 == puVar10);
    }
  }
  if (param_3 == 0) {
    bVar14 = false;
  }
  if (!bVar14) {
    return param_3;
  }
  local_168 = puVar10;
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = param_3;
    if ((int)param_3 < 0x10000) {
      uVar1 = 0x10000;
    }
    if (param_4 == puVar10) {
      local_168 = (undefined1 *)(param_1 + 0x1560);
      uVar3 = FUN_00017d44(local_168,uVar1);
      if ((int)uVar3 < 0) goto LAB_00018734;
    }
    iVar2 = param_1 + 0x14c8;
    uVar3 = FUN_00017d44(iVar2,uVar1);
    if ((int)uVar3 < 0) goto LAB_00018734;
    iVar4 = *(int *)(param_1 + 0x154c);
    if ((uVar3 != 0) && (0 < iVar4)) {
      uVar1 = 0;
      local_178 = (undefined4 *)(param_1 + 0x14c4);
      do {
        uVar3 = uVar1 & 0xff;
        local_178 = local_178 + 1;
        uVar1 = uVar1 + 1;
        FUN_00014cf0(param_1,*local_178,*(undefined4 *)(param_1 + 0x1554),0x73ce602b << uVar3,
                     *(undefined4 *)(param_1 + 0x155c));
        iVar4 = *(int *)(param_1 + 0x154c);
      } while ((int)uVar1 < iVar4);
    }
    iVar5 = *(int *)(puVar10 + 0x84);
    if (iVar5 != iVar4) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","s->dither.noise.ch_count == preout->ch_count",
             "libswresample/swresample.c",0x263);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar4 = *(int *)(param_1 + 0x5c);
    uVar1 = param_3 + iVar4;
    if (*(int *)(param_1 + 0x1554) < (int)uVar1) {
      iVar4 = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    if (*(int *)(param_1 + 0x1554) < (int)uVar1) {
      uVar1 = param_3;
    }
    if (*(uint *)(param_1 + 0x58) < 0x40) {
      pcVar9 = *(code **)(param_1 + 0x3f84);
      if (pcVar9 == (code *)0x0) {
        if (0 < iVar5) {
          piVar13 = (int *)(param_1 + 0x14c4);
          puVar12 = (undefined4 *)(local_168 + -4);
          iVar2 = 0;
          while( true ) {
            piVar13 = piVar13 + 1;
            iVar5 = iVar2 * 4;
            iVar2 = iVar2 + 1;
            puVar12 = puVar12 + 1;
            (**(code **)(param_1 + 0x3f80))
                      (*puVar12,*(undefined4 *)(puVar10 + iVar5),
                       *(int *)(param_1 + 0x1550) * iVar4 + *piVar13,
                       *(undefined4 *)(param_1 + 0x2b4c),0,0,param_3);
            if (*(int *)(puVar10 + 0x84) <= iVar2) break;
            iVar4 = *(int *)(param_1 + 0x5c);
          }
          uVar1 = *(int *)(param_1 + 0x5c) + param_3;
        }
      }
      else {
        iVar2 = *(int *)(puVar10 + 0x88);
        uVar1 = param_3 & 0xfffffff0;
        if (uVar1 == 0) {
LAB_000188ba:
          if (iVar5 < 1) {
LAB_000189c8:
            uVar1 = iVar4 + param_3;
          }
          else {
            piVar13 = (int *)(param_1 + 0x14c4);
            iVar2 = iVar2 * uVar1;
            iVar5 = 0;
            piVar6 = (int *)(local_168 + -4);
            while( true ) {
              piVar13 = piVar13 + 1;
              iVar8 = iVar5 * 4;
              iVar5 = iVar5 + 1;
              piVar6 = piVar6 + 1;
              (**(code **)(param_1 + 0x3f80))
                        (*piVar6 + iVar2,*(int *)(puVar10 + iVar8) + iVar2,
                         *piVar13 + *(int *)(param_1 + 0x1550) * iVar4 + uVar1 + iVar2,
                         *(undefined4 *)(param_1 + 0x2b4c),0,0,param_3 - uVar1);
              if (*(int *)(puVar10 + 0x84) <= iVar5) break;
              iVar4 = *(int *)(param_1 + 0x5c);
            }
            uVar1 = *(int *)(param_1 + 0x5c) + param_3;
          }
        }
        else {
          if (iVar5 < 1) {
            if (param_3 != uVar1) goto LAB_000189c8;
          }
          else {
            puVar12 = (undefined4 *)(local_168 + -4);
            piVar13 = (int *)(param_1 + 0x14c4);
            iVar8 = 0;
            while( true ) {
              piVar13 = piVar13 + 1;
              iVar5 = iVar8 * 4;
              iVar8 = iVar8 + 1;
              puVar12 = puVar12 + 1;
              (*pcVar9)(*puVar12,*(undefined4 *)(puVar10 + iVar5),
                        *(int *)(param_1 + 0x1550) * iVar4 + *piVar13,
                        *(undefined4 *)(param_1 + 0x2b50),0,0,uVar1);
              iVar5 = *(int *)(puVar10 + 0x84);
              if (iVar5 <= iVar8) break;
              pcVar9 = *(code **)(param_1 + 0x3f84);
              iVar4 = *(int *)(param_1 + 0x5c);
            }
            iVar4 = *(int *)(param_1 + 0x5c);
            if (param_3 != uVar1) goto LAB_000188ba;
          }
          uVar1 = uVar1 + iVar4;
        }
      }
    }
    else {
      switch(*(undefined4 *)(param_1 + 0x10)) {
      case 6:
        FUN_0001523c(param_1,local_168,puVar10,iVar2,param_3);
        uVar1 = *(int *)(param_1 + 0x5c) + param_3;
        break;
      case 7:
        FUN_00015448(param_1,local_168,puVar10,iVar2,param_3);
        uVar1 = *(int *)(param_1 + 0x5c) + param_3;
        break;
      case 8:
        FUN_00015620(param_1,local_168,puVar10,iVar2,param_3);
        uVar1 = *(int *)(param_1 + 0x5c) + param_3;
        break;
      case 9:
        FUN_000157d4(param_1,local_168,puVar10,iVar2,param_3);
        uVar1 = *(int *)(param_1 + 0x5c) + param_3;
      }
    }
    *(uint *)(param_1 + 0x5c) = uVar1;
  }
  FUN_00014af4(*(undefined4 *)(param_1 + 0x1b38),param_2,local_168,param_3);
  uVar3 = param_3;
LAB_00018734:
  return uVar3;
}
