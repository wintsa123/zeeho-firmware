// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、memcpy、av_log、avpriv_set_pts_info、av_realloc，使用字符串 "Channel change is not supported "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077de0
// 地址：0x77de0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00077de0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  void *__dest;
  undefined1 *__s;
  int *piVar4;
  int iVar5;
  size_t __n;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  iVar5 = param_2 * 400;
  iVar10 = **(int **)(param_1 + 0xc);
  iVar7 = iVar10 + iVar5;
  iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  piVar4 = *(int **)(iVar7 + 0x188);
  bVar3 = *(byte *)(*(int *)(iVar10 + iVar5) + *(int *)(iVar7 + 0xc));
  uVar11 = (uint)bVar3;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)av_mallocz(0x30);
    *(int **)(iVar7 + 0x188) = piVar4;
    if (piVar4 == (int *)0x0) {
      return 0xfffffff4;
    }
  }
  if ((bVar3 & 1) == 0) {
    if (piVar4[6] == 0) {
      return 0xbebbb1b7;
    }
    return uVar11 & 1;
  }
  if (5 < uVar11 || *(int *)(iVar7 + 0x10) == 0) {
    return 0xbebbb1b7;
  }
  piVar6 = piVar4 + ((int)uVar11 >> 1);
  if (piVar6[3] != 0) {
    return 0xbebbb1b7;
  }
  if (uVar11 != 1) {
    if (piVar4[3] == 0) {
      return 0xbebbb1b7;
    }
    if ((3 < uVar11) && (piVar4[4] == 0)) {
      return 0xbebbb1b7;
    }
  }
  *piVar6 = *(int *)(iVar7 + 0x10);
  __dest = (void *)av_mallocz();
  piVar6[3] = (int)__dest;
  if (__dest == (void *)0x0) {
    return 0xfffffff4;
  }
  memcpy(__dest,(void *)(*(int *)(iVar7 + 0xc) + *(int *)(iVar10 + iVar5)),*(size_t *)(iVar7 + 0x10)
        );
  cVar2 = *(char *)(*(int *)(iVar10 + iVar5) + *(int *)(iVar7 + 0xc));
  if (cVar2 == '\x01') {
    piVar4 = (int *)(*(int *)(iVar10 + iVar5) + *(int *)(iVar7 + 0xc) + 7);
    if (*(int *)(iVar7 + 0x10) != 0x1e) {
      return 0xbebbb1b7;
    }
    if (*piVar4 != 0) {
      return 0xbebbb1b7;
    }
    iVar5 = *(int *)(iVar9 + 8);
    if (*(uint *)(iVar5 + 0x1a0) != 0 && *(uint *)(iVar5 + 0x1a0) != (uint)*(byte *)(piVar4 + 1)) {
      av_log(param_1,0x10,"Channel change is not supported\n");
      return 0xbaa8beb0;
    }
    *(uint *)(iVar5 + 0x1a0) = (uint)*(byte *)(piVar4 + 1);
    iVar7 = *(int *)((int)piVar4 + 5);
    *(undefined4 *)(iVar5 + 0x48) = *(undefined4 *)((int)piVar4 + 0xd);
    bVar3 = *(byte *)((int)piVar4 + 0x15);
    if (bVar3 >> 4 < (bVar3 & 0xf)) {
      return 0xbebbb1b7;
    }
    if ((bVar3 & 0xf) < 6 || 0xd < bVar3 >> 4) {
      return 0xbebbb1b7;
    }
    if (*(char *)((int)piVar4 + 0x16) != '\x01') {
      return 0xbebbb1b7;
    }
    *(undefined4 *)(iVar5 + 8) = 1;
    *(char **)(iVar5 + 0x30) = "VCODEC_56";
    if (iVar7 < 1) {
      return 1;
    }
    *(int *)(iVar5 + 0x19c) = iVar7;
    avpriv_set_pts_info(iVar9,0x40,1);
    return 1;
  }
  if (cVar2 != '\x03') {
    iVar7 = *(int *)(iVar9 + 8);
    iVar5 = piVar4[1] + *piVar4 + piVar4[2];
    __n = iVar5 + iVar5 / 0xff + 0x40;
    __s = (undefined1 *)av_realloc(0,__n,iVar5 * -0x7f7f7f7f);
    *(undefined1 **)(iVar7 + 0x60) = __s;
    if (__s == (undefined1 *)0x0) {
      uVar11 = 0xfffffff4;
    }
    else {
      memset(__s,0,__n);
      *__s = 2;
      iVar5 = av_xiphlacing(__s + 1,*piVar4);
      iVar10 = av_xiphlacing(__s + iVar5 + 1,piVar4[1]);
      uVar8 = iVar5 + 1 + iVar10;
      piVar6 = piVar4 + 2;
      do {
        piVar1 = piVar6 + 1;
        memcpy(__s + uVar8,(void *)*piVar1,piVar6[-2]);
        uVar8 = uVar8 + piVar6[-2];
        av_freep(piVar1);
        piVar6 = piVar1;
      } while (piVar1 != piVar4 + 5);
      uVar11 = av_reallocp(iVar7 + 0x60,uVar8 + 0x20);
      if ((-1 < (int)uVar11) && (uVar11 = uVar8, -1 < (int)uVar8)) {
        iVar5 = *(int *)(iVar9 + 8);
        *(uint *)(iVar5 + 100) = uVar8;
        iVar5 = av_vorbis_parse_init(*(undefined4 *)(iVar5 + 0x60),uVar8);
        piVar4[6] = iVar5;
        if (iVar5 == 0) {
          av_freep(*(int *)(iVar9 + 8) + 0x60);
          *(undefined4 *)(*(int *)(iVar9 + 8) + 100) = 0;
          return 0xb1b4b1ab;
        }
        return 1;
      }
    }
    *(undefined4 *)(*(int *)(iVar9 + 8) + 100) = 0;
    return uVar11;
  }
  iVar5 = FUN_00077b20(param_1,param_2);
  if ((iVar5 < 0) || ((uint)piVar4[1] < 0xb)) {
    return 1;
  }
  uVar11 = FUN_0007c598(iVar9,*(undefined4 *)(iVar9 + 0x58));
  if ((int)uVar11 < 0) {
    return uVar11;
  }
  iVar5 = *(int *)(piVar4[4] + 7);
  uVar11 = iVar5 + 0x10;
  if (uVar11 < 0x10) {
    return 1;
  }
  if (uVar11 < *(uint *)(iVar7 + 0x10)) {
    iVar7 = piVar4[4] + iVar5;
    *(undefined1 *)(iVar7 + 0xb) = 0;
    *(undefined1 *)(iVar7 + 0xc) = 0;
    *(undefined1 *)(iVar7 + 0xd) = 0;
    *(undefined1 *)(iVar7 + 0xe) = 0;
    *(undefined1 *)(piVar4[4] + iVar5 + 0xf) = 1;
    piVar4[1] = uVar11;
    return 1;
  }
  return 1;
}
