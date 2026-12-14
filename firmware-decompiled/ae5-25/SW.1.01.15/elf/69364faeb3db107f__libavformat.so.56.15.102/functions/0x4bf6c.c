// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、av_new_packet、av_packet_new_side_data、memcpy、FUN_000a45b4，使用字符串 "Can not read audio packet beforeaudio codec i…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004bf6c
// 地址：0x4bf6c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004bf6c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  void *__dest;
  char *pcVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;

  puVar4 = (uint *)(param_1 + 0x450);
  uVar6 = *puVar4;
  iVar8 = *(int *)(param_1 + 0x454);
  if (((uVar6 == 0 && iVar8 == 0) || (*(int *)(param_1 + 0x434) == 0)) ||
     (*(int *)(param_1 + 0x430) == 0)) {
    piVar5 = (int *)(param_1 + 0x470);
    if (*(int *)(param_1 + 0x474) == 0 && *piVar5 == 0) {
      avio_seek(param_2,param_2,*(undefined4 *)(param_1 + 0x480),*(undefined4 *)(param_1 + 0x484),0)
      ;
      uVar1 = 0xfffc;
    }
    else {
      iVar8 = av_new_packet(param_3,*(int *)(param_1 + 0x478) + *(int *)(param_1 + 0x468));
      uVar1 = 0xfffd;
      if (iVar8 == 0) {
        if ((*(int *)(param_1 + 0x428) != 0) &&
           (__dest = (void *)av_packet_new_side_data(param_3,0,0x400), __dest != (void *)0x0)) {
          memcpy(__dest,(void *)(param_1 + 0x28),0x400);
          *(undefined4 *)(param_1 + 0x428) = 0;
        }
        if (*(int *)(param_1 + 0x42c) != 0) {
          FUN_000a45b4(param_3,0,0,0,0,*(undefined4 *)(param_1 + 0x14),
                       *(undefined4 *)(param_1 + 0x18));
          *(undefined4 *)(param_1 + 0x42c) = 0;
        }
        uVar1 = *(undefined4 *)(param_1 + 0x474);
        *(int *)(param_3 + 0x40) = *piVar5;
        *(undefined4 *)(param_3 + 0x44) = uVar1;
        avio_seek(param_2);
        piVar5[0] = 0;
        piVar5[1] = 0;
        uVar10 = avio_read(param_2,*(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_1 + 0x478))
        ;
        if ((int)uVar10 == *(int *)(param_1 + 0x478)) {
          avio_seek(param_2,(int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(param_1 + 0x460),
                    *(undefined4 *)(param_1 + 0x464),0);
          iVar8 = *(int *)(param_3 + 0x18);
          *(undefined8 *)(param_1 + 0x460) = 0;
          iVar8 = avio_read(param_2,iVar8 + *(int *)(param_1 + 0x478),
                            *(undefined4 *)(param_1 + 0x468));
          if (iVar8 == *(int *)(param_1 + 0x468)) {
            uVar3 = *(uint *)(param_1 + 0x20);
            iVar7 = *(int *)(param_1 + 0x24);
            uVar6 = *(uint *)(param_1 + 8);
            iVar8 = *(int *)(param_1 + 0xc);
            uVar1 = *(undefined4 *)(param_1 + 0x444);
            *(uint *)(param_3 + 8) = uVar3;
            *(int *)(param_3 + 0xc) = iVar7;
            *(undefined4 *)(param_3 + 0x20) = uVar1;
            *(uint *)(param_1 + 0x20) = uVar6 + uVar3;
            *(uint *)(param_1 + 0x24) = iVar8 + iVar7 + (uint)CARRY4(uVar6,uVar3);
            return 3;
          }
        }
        av_free_packet(param_3);
        return 0xfffe;
      }
    }
  }
  else if (*(char **)(param_1 + 0x43c) == (char *)0x0) {
    av_log(0,0x10,"Can not read audio packet beforeaudio codec is known\n");
    uVar1 = 0xffff;
  }
  else {
    if (*(char **)(param_1 + 0x43c) != "time") {
      bVar9 = 0xfffffff9 < uVar6;
      uVar6 = uVar6 + 6;
      iVar8 = iVar8 + (uint)bVar9;
      *puVar4 = uVar6;
      *(int *)(param_1 + 0x454) = iVar8;
      *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x458) + -6;
    }
    avio_seek(param_2,param_2,uVar6,iVar8,0);
    iVar7 = *(int *)(param_1 + 0x458);
    puVar4[0] = 0;
    puVar4[1] = 0;
    iVar8 = av_get_packet(param_2,param_3,iVar7);
    if (iVar7 == iVar8) {
      pcVar2 = *(char **)(param_1 + 0x43c);
      iVar7 = *(int *)(param_1 + 0x440);
      iVar8 = *(int *)(param_1 + 0x458);
      *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x448);
      *(undefined4 *)(param_3 + 0xc) = 0;
      uVar6 = *(uint *)(param_1 + 0x434);
      *(int *)(param_3 + 8) = iVar7;
      if (pcVar2 == "time") {
        iVar8 = (iVar8 - uVar6) + -6;
      }
      else {
        iVar8 = FUN_000ad060(iVar8);
        uVar6 = *(uint *)(param_1 + 0x430) >> 3;
      }
      iVar8 = FUN_000ad060(iVar8,uVar6);
      uVar1 = 3;
      *(int *)(param_1 + 0x440) = iVar7 + iVar8;
    }
    else {
      uVar1 = 0xfffe;
    }
  }
  return uVar1;
}
