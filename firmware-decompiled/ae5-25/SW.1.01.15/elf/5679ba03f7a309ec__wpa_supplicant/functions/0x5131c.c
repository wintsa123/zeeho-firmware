// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_0001fc60、FUN_000204c8、FUN_00020b58、FUN_0005122c，使用字符串 "P2P: Invitation from peer %02x:%02x:%02x:%02x…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005131c
// 地址：0x5131c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_0005131c(int *param_1,undefined1 *param_2,undefined1 *param_3,void *param_4,size_t param_5
                  ,undefined1 *param_6,char param_7,int param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  bool bVar17;

  piVar14 = *(int **)param_1[0x33];
  while ((piVar14 != (int *)0x0 &&
         (((piVar14[0x8e] != 2 || (piVar14[5] != param_5)) ||
          (iVar13 = memcmp(param_4,(void *)piVar14[4],param_5), iVar13 != 0))))) {
    piVar14 = (int *)*piVar14;
  }
  uVar1 = param_2[2];
  uVar2 = *param_2;
  uVar6 = param_2[1];
  uVar3 = param_2[3];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  if (param_7 == '\0') {
    uVar7 = FUN_0001fc60(param_4,param_5);
    piVar8 = (int *)FUN_000204c8(2,
                                 "P2P: Invitation from peer %02x:%02x:%02x:%02x:%02x:%02x was accepted; op_freq=%d MHz, SSID=%s"
                                 ,uVar2,uVar6,uVar1,uVar3,uVar4,uVar5,param_8,uVar7);
    if (piVar14 == (int *)0x0) {
      if (param_3 != (undefined1 *)0x0) {
        *(byte *)((int)param_1 + 0xc49) = *(byte *)((int)param_1 + 0xc49) & 0xfb;
        FUN_00020b58(param_1,3,
                     "P2P-INVITATION-ACCEPTED sa=%02x:%02x:%02x:%02x:%02x:%02x go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x bssid=%02x:%02x:%02x:%02x:%02x:%02x unknown-network"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],*param_6,
                     param_6[1],param_6[2],param_6[3],param_6[4],param_6[5],*param_3,param_3[1],
                     param_3[2],param_3[3],param_3[4],param_3[5]);
        piVar14 = (int *)FUN_0005122c(param_1,param_3,param_6,param_1[0x2d8]);
        return piVar14;
      }
    }
    else {
      iVar13 = piVar14[0x8c];
      bVar17 = iVar13 == 3;
      if (bVar17) {
        param_6 = (undefined1 *)0x1;
      }
      if (!bVar17) {
        param_6 = (undefined1 *)0x0;
      }
      if (bVar17) {
        FUN_00020b58(param_1,3,
                     "P2P-INVITATION-ACCEPTED sa=%02x:%02x:%02x:%02x:%02x:%02x persistent=%d freq=%d"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],piVar14[2],
                     param_8);
      }
      else {
        FUN_00020b58(param_1,3,
                     "P2P-INVITATION-ACCEPTED sa=%02x:%02x:%02x:%02x:%02x:%02x persistent=%d",
                     *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],piVar14[2]);
      }
      iVar11 = param_1[0x33];
      if (iVar13 == 3) {
        uVar7 = 0xf;
      }
      else {
        uVar7 = 0;
      }
      uVar10 = *(undefined4 *)(iVar11 + 0x264);
      uVar16 = *(undefined4 *)(iVar11 + 0x268);
      uVar12 = *(undefined4 *)(iVar11 + 0x25c);
      uVar15 = *(undefined4 *)(iVar11 + 0x260);
      uVar9 = FUN_0005913e(*(undefined4 *)(*param_1 + 0x60));
      piVar8 = (int *)FUN_0004de84(param_1,piVar14,param_6,0,param_8,0,uVar12,uVar15,0,uVar16,uVar10
                                   ,0,uVar7,1,uVar9);
    }
  }
  else {
    if (param_7 == '\x01') {
      if (piVar14 == (int *)0x0) {
        if (param_3 == (undefined1 *)0x0) {
          FUN_00020b58(param_1,3,
                       "P2P-INVITATION-RECEIVED sa=%02x:%02x:%02x:%02x:%02x:%02x go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x unknown-network"
                       ,uVar2,uVar6,uVar1,uVar3,uVar4,uVar5,*param_6,param_6[1],param_6[2],
                       param_6[3],param_6[4],param_6[5]);
        }
        else {
          FUN_00020b58(param_1,3,
                       "P2P-INVITATION-RECEIVED sa=%02x:%02x:%02x:%02x:%02x:%02x go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x bssid=%02x:%02x:%02x:%02x:%02x:%02x unknown-network"
                       ,uVar2,uVar6,uVar1,uVar3,uVar4,uVar5,*param_6,param_6[1],param_6[2],
                       param_6[3],param_6[4],param_6[5],*param_3,param_3[1],param_3[2],param_3[3],
                       param_3[4],param_3[5]);
        }
      }
      else if ((piVar14[0x8c] == 3) && (param_8 != 0)) {
        FUN_00020b58(param_1,3,
                     "P2P-INVITATION-RECEIVED sa=%02x:%02x:%02x:%02x:%02x:%02x persistent=%d freq=%d"
                     ,uVar2,uVar6,uVar1,uVar3,uVar4,uVar5,piVar14[2],param_8);
      }
      else {
        FUN_00020b58(param_1,3,
                     "P2P-INVITATION-RECEIVED sa=%02x:%02x:%02x:%02x:%02x:%02x persistent=%d",uVar2,
                     uVar6,uVar1,uVar3,uVar4,uVar5,piVar14[2]);
      }
      return param_1;
    }
    piVar8 = (int *)FUN_000204c8(2,
                                 "P2P: Invitation from peer %02x:%02x:%02x:%02x:%02x:%02x was rejected (status %u)"
                                 ,uVar2,uVar6,uVar1,uVar3,uVar4,uVar5,param_7);
  }
  return piVar8;
}
