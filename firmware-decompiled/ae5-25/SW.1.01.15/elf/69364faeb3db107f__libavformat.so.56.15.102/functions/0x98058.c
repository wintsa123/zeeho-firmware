// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat_new_stream、avpriv_set_pts_info、avio_feof、FUN_0002f020、__isoc99_sscanf，使用字符串 "%d"，并访问全局量 LAB_000981d2，根据条件分支处理。
// 名称：FUN_00098058
// 地址：0x98058
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00098058(int param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  uint uStack_1038;
  int iStack_1034;
  int iStack_1030;
  uint uStack_102c;
  uint local_1028;
  short local_1024;
  char local_1022;

  uVar7 = *(undefined4 *)(param_1 + 0xc);
  uStack_1038 = 0;
  iVar3 = avformat_new_stream(param_1,0);
  if (iVar3 == 0) {
LAB_000981d2:
    uVar7 = 0xfffffff4;
  }
  else {
    avpriv_set_pts_info(iVar3,0x40,1);
    iVar3 = *(int *)(iVar3 + 8);
    *(undefined4 *)(iVar3 + 8) = 3;
    *(undefined4 *)(iVar3 + 0x30) = 0x53625631;
    iVar3 = 0;
LAB_000980ae:
    iVar4 = avio_feof(*(undefined4 *)(param_1 + 0x10));
    if (iVar4 == 0) {
      while( true ) {
        iVar4 = FUN_0002f020(*(undefined4 *)(param_1 + 0x10),&local_1028,0x1000);
        if (iVar4 == 0) goto LAB_0009816e;
        if (((local_1028 == 0x4c45445b) && (local_1024 == 0x5941)) && (local_1022 == ']')) {
          FUN_0002f020(*(undefined4 *)(param_1 + 0x10),&local_1028,0x1000);
          __isoc99_sscanf(&local_1028,"%d",&uStack_1038);
        }
        iVar4 = __isoc99_sscanf(&local_1028,"[%d:%d:%d]",&iStack_1034,&iStack_1030,&uStack_102c);
        if (iVar4 != 3) goto LAB_000980ae;
        uVar12 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
        lVar2 = (longlong)iStack_1034 * 0xe10 +
                ((longlong)(int)((ulonglong)((longlong)iStack_1030 * 0x3c) >> 0x20) << 0x20 |
                (longlong)iStack_1030 * 0x3c & 0xffffffffU);
        uVar8 = (uint)lVar2;
        bVar10 = CARRY4(uVar8,uStack_102c);
        uVar8 = uVar8 + uStack_102c;
        iVar4 = (int)uStack_102c >> 0x1f;
        bVar11 = CARRY4(uVar8,uStack_1038);
        iVar9 = uVar8 + uStack_1038;
        iVar1 = (int)uStack_1038 >> 0x1f;
        uVar5 = FUN_0002f020(*(undefined4 *)(param_1 + 0x10),&local_1028,0x1000);
        sVar6 = strcspn((char *)&local_1028,"\r\n");
        *(char *)((int)&local_1028 + sVar6) = '\0';
        if ((local_1028 & 0xff) != 0) break;
        if (iVar3 == 0) goto LAB_000980ae;
        uVar5 = *(undefined4 *)(param_1 + 0x10);
        *(int *)(iVar3 + 0x30) = iVar9 - *(int *)(iVar3 + 8);
        iVar4 = avio_feof(uVar5);
        if (iVar4 != 0) goto LAB_0009816e;
      }
      iVar3 = FUN_00097a04(uVar7,&local_1028,uVar5);
      if (iVar3 == 0) goto LAB_000981d2;
      *(int *)(iVar3 + 8) = iVar9;
      *(uint *)(iVar3 + 0xc) =
           (int)((ulonglong)lVar2 >> 0x20) + iVar4 + (uint)bVar10 + iVar1 + (uint)bVar11;
      *(undefined8 *)(iVar3 + 0x40) = uVar12;
      *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
      goto LAB_000980ae;
    }
LAB_0009816e:
    FUN_00097aa8(uVar7);
    uVar7 = 0;
  }
  return uVar7;
}
