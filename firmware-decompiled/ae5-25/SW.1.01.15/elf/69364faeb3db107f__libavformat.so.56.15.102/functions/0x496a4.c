// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_read、FUN_0009d104、avformat_new_stream、avpriv_set_pts_info，使用字符串 "unknown RoQ chunk (%04X) "，并访问全局量 DAT_00056220，按多分支选择处理路径。
// 名称：FUN_000496a4
// 地址：0x496a4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000496a4(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  longlong lVar13;
  ushort local_30;
  ushort uStack_2e;
  short sStack_2c;
  undefined2 uStack_2a;

  uVar9 = *(undefined4 *)(param_1 + 0x10);
  puVar11 = *(undefined4 **)(param_1 + 0xc);
  uVar4 = uVar9;
  do {
    iVar2 = avio_feof(uVar4);
    if (iVar2 != 0) {
      return -5;
    }
    iVar2 = avio_read(uVar9,&local_30,8);
    uVar1 = local_30;
    if (iVar2 != 8) {
      return -5;
    }
    if (sStack_2c < 0) {
      return -0x41444e49;
    }
    iVar2 = FUN_0009d104(uVar9);
    switch(uVar1) {
    case 0x1001:
      if (puVar11[4] == -1) {
        puVar6 = (undefined4 *)avformat_new_stream(param_1,0,8,0);
        if (puVar6 == (undefined4 *)0x0) {
          return -0xc;
        }
        avpriv_set_pts_info(puVar6,0x3f,1,*puVar11);
        iVar2 = puVar6[2];
        puVar11[4] = *puVar6;
        *(undefined4 *)(iVar2 + 0x30) = 0x27;
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined4 *)(iVar2 + 0x34) = 0;
        iVar2 = avio_read(uVar9,&local_30,8);
        if (iVar2 != 8) {
          return -5;
        }
        iVar2 = puVar6[2];
        puVar11[1] = (uint)local_30;
        *(uint *)(iVar2 + 0x78) = (uint)local_30;
        puVar11[2] = (uint)uStack_2e;
        *(uint *)(iVar2 + 0x7c) = (uint)uStack_2e;
      }
      else {
        avio_skip(uVar9);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x10);
      break;
    case 0x1002:
      if ((int)puVar11[4] < 0) {
        return -0x41444e49;
      }
      lVar13 = avio_seek(uVar9,1,0,0,1);
      avio_skip(uVar9,(int)((ulonglong)lVar13 >> 0x20),iVar2,0);
      iVar3 = avio_read(uVar9,&local_30,8);
      if (iVar3 != 8) {
        return -5;
      }
      iVar3 = CONCAT22(sStack_2c,uStack_2e) + 0x10;
      iVar2 = iVar2 + iVar3;
      avio_seek(uVar9,iVar3,(int)(lVar13 + -8),(int)((ulonglong)(lVar13 + -8) >> 0x20),0);
      iVar3 = av_get_packet(uVar9,param_2,iVar2);
      if (iVar3 == iVar2) {
        uVar8 = puVar11[6];
        iVar2 = puVar11[7];
        *(undefined4 *)(param_2 + 0x20) = puVar11[4];
        puVar11[6] = uVar8 + 1;
        puVar11[7] = iVar2 + (uint)(0xfffffffe < uVar8);
        *(uint *)(param_2 + 8) = uVar8;
        *(int *)(param_2 + 0xc) = iVar2;
        return iVar3;
      }
      return -5;
    default:
      av_log(param_1,0x10,"  unknown RoQ chunk (%04X)\n",uVar1);
      return -0x41444e49;
    case 0x1020:
    case 0x1021:
      if (puVar11[5] == -1) {
        puVar6 = (undefined4 *)avformat_new_stream(param_1,0);
        if (puVar6 == (undefined4 *)0x0) {
          return -0xc;
        }
        avpriv_set_pts_info(puVar6,0x20,1,0x5622);
        iVar3 = puVar6[2];
        puVar11[5] = *puVar6;
        *(char **)(iVar3 + 0x30) = "ftime";
        *(undefined4 *)(iVar3 + 0x34) = 0;
        *(undefined4 *)(iVar3 + 8) = 1;
        if (uVar1 == 0x1021) {
          uVar4 = 2;
          uVar7 = 0x20;
          puVar5 = (undefined *)0xac440;
          *(undefined4 *)(iVar3 + 0x1a0) = 2;
          *(undefined8 *)(iVar3 + 0x1c0) = 3;
        }
        else {
          puVar5 = &DAT_00056220;
          uVar4 = 1;
          uVar7 = 0x10;
          *(undefined4 *)(iVar3 + 0x1a0) = 1;
          *(undefined8 *)(iVar3 + 0x1c0) = 4;
        }
        puVar11[3] = uVar4;
        *(undefined **)(iVar3 + 0x48) = puVar5;
        *(undefined4 *)(iVar3 + 0x1b0) = uVar7;
        *(undefined4 *)(iVar3 + 0x19c) = 0x5622;
        *(undefined4 *)(iVar3 + 0x318) = 0x10;
      }
      if (uVar1 != 0x1011) {
        iVar3 = av_new_packet(param_2,iVar2 + 8);
        if (iVar3 != 0) {
          return -5;
        }
        puVar6 = *(undefined4 **)(param_2 + 0x18);
        *puVar6 = CONCAT22(uStack_2e,local_30);
        puVar6[1] = CONCAT22(uStack_2a,sStack_2c);
        iVar10 = puVar11[8];
        uVar7 = puVar11[5];
        uVar4 = puVar11[3];
        *(undefined4 *)(param_2 + 0xc) = 0;
        *(undefined4 *)(param_2 + 0x20) = uVar7;
        *(int *)(param_2 + 8) = iVar10;
        iVar3 = FUN_000ad060(iVar2,uVar4);
        puVar11[8] = iVar3 + iVar10;
        goto LAB_00049778;
      }
    case 0x1011:
      if ((int)puVar11[4] < 0) {
        return -0x41444e49;
      }
      iVar3 = av_new_packet(param_2,iVar2 + 8);
      if (iVar3 != 0) {
        return -5;
      }
      puVar6 = *(undefined4 **)(param_2 + 0x18);
      *puVar6 = CONCAT22(uStack_2e,local_30);
      puVar6[1] = CONCAT22(uStack_2a,sStack_2c);
      uVar8 = puVar11[6];
      iVar3 = puVar11[7];
      *(undefined4 *)(param_2 + 0x20) = puVar11[4];
      puVar11[6] = uVar8 + 1;
      puVar11[7] = iVar3 + (uint)(0xfffffffe < uVar8);
      *(uint *)(param_2 + 8) = uVar8;
      *(int *)(param_2 + 0xc) = iVar3;
LAB_00049778:
      uVar12 = avio_seek(uVar9,1,0,0,1);
      *(undefined8 *)(param_2 + 0x40) = uVar12;
      iVar3 = avio_read(uVar9,*(int *)(param_2 + 0x18) + 8,iVar2);
      if (iVar2 == iVar3) {
        return iVar3;
      }
      return -5;
    }
  } while( true );
}
