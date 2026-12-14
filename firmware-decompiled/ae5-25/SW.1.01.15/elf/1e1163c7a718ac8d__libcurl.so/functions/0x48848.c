// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e30、FUN_00048238、FUN_00020dc4、sendto、__errno_location，使用字符串 "%s"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00048848
// 地址：0x48848
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00048848(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  ssize_t sVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int local_11c;
  undefined1 auStack_118 [264];
  undefined4 uStack_10;

  uStack_10 = param_4;
  FUN_00020e30(param_1[4],"%s","Connected for transmit");
  *param_1 = 2;
  iVar8 = FUN_00048238(param_1);
  if (iVar8 != 0) {
    return iVar8;
  }
  iVar8 = param_1[4];
  switch(param_2) {
  case 4:
  case 6:
    if (param_2 == 4) {
      sVar3 = CONCAT11(*(undefined1 *)(param_1[0x50] + 2),*(undefined1 *)(param_1[0x50] + 3));
      if ((*(short *)(param_1 + 0x4f) != sVar3) && (*(short *)(param_1 + 0x4f) != 0 || sVar3 != -1))
      {
        FUN_00020e30(iVar8,"Received ACK for block %d, expecting %d");
        iVar12 = param_1[6];
        param_1[6] = iVar12 + 1;
        if ((int)param_1[8] < iVar12 + 1) {
          FUN_00020dc4(iVar8,"tftp_tx: giving up waiting for block %d ack",
                       *(undefined2 *)(param_1 + 0x4f));
          return 0x37;
        }
        sVar5 = sendto(param_1[5],(void *)param_1[0x51],param_1[0x4c] + 4,0x4000,
                       (sockaddr *)(param_1 + 0x2a),param_1[0x4a]);
        if (sVar5 < 0) {
          piVar6 = __errno_location();
          uVar7 = FUN_00046d4c(*piVar6,auStack_118,0x100);
          FUN_00020dc4(iVar8,"%s",uVar7);
          return 0x37;
        }
        return 0;
      }
      time(param_1 + 9);
      *(short *)(param_1 + 0x4f) = *(short *)(param_1 + 0x4f) + 1;
    }
    else {
      *(undefined2 *)(param_1 + 0x4f) = 1;
    }
    iVar12 = 0;
    param_1[6] = 0;
    *(undefined1 *)param_1[0x51] = 0;
    *(undefined1 *)(param_1[0x51] + 1) = 3;
    uVar2 = *(undefined2 *)(param_1 + 0x4f);
    *(char *)(param_1[0x51] + 2) = (char)((ushort)uVar2 >> 8);
    *(char *)(param_1[0x51] + 3) = (char)uVar2;
    iVar10 = param_1[0x4d];
    if ((*(ushort *)(param_1 + 0x4f) < 2) || (iVar10 <= (int)param_1[0x4c])) {
      iVar12 = 0;
      param_1[0x4c] = 0;
      *(int *)(param_1[4] + 0x108) = param_1[0x51] + 4;
      do {
        iVar12 = FUN_000495ec(iVar8,iVar10 - iVar12,&local_11c);
        if (iVar12 != 0) {
          return iVar12;
        }
        iVar10 = param_1[0x4d];
        iVar12 = param_1[0x4c] + local_11c;
        iVar4 = *(int *)(param_1[4] + 0x108);
        iVar1 = 0;
        if (local_11c != 0) {
          iVar1 = iVar12 - iVar10;
        }
        param_1[0x4c] = iVar12;
        *(int *)(param_1[4] + 0x108) = iVar4 + local_11c;
      } while (iVar1 < 0 != (local_11c != 0 && SBORROW4(iVar12,iVar10)));
      sVar5 = sendto(param_1[5],(void *)param_1[0x51],iVar12 + 4,0x4000,(sockaddr *)(param_1 + 0x2a)
                     ,param_1[0x4a]);
      if (sVar5 < 0) {
        piVar6 = __errno_location();
        iVar12 = 0x37;
        uVar7 = FUN_00046d4c(*piVar6,auStack_118,0x100);
        FUN_00020dc4(iVar8,"%s",uVar7);
      }
      else {
        uVar9 = param_1[0x4c];
        uVar11 = *(uint *)(iVar8 + 0x98);
        *(uint *)(iVar8 + 0x98) = uVar11 + uVar9;
        *(uint *)(iVar8 + 0x9c) =
             *(int *)(iVar8 + 0x9c) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar11,uVar9);
        FUN_0003e644(iVar8);
        iVar12 = 0;
      }
    }
    else {
      *param_1 = 3;
    }
    break;
  case 5:
    iVar12 = 0;
    *param_1 = 3;
    *(undefined1 *)param_1[0x51] = 0;
    *(undefined1 *)(param_1[0x51] + 1) = 5;
    uVar2 = *(undefined2 *)(param_1 + 0x4f);
    *(char *)(param_1[0x51] + 2) = (char)((ushort)uVar2 >> 8);
    *(char *)(param_1[0x51] + 3) = (char)uVar2;
    sendto(param_1[5],(void *)param_1[0x51],4,0x4000,(sockaddr *)(param_1 + 0x2a),param_1[0x4a]);
    *param_1 = 3;
    break;
  case 7:
    param_1[6] = param_1[6] + 1;
    FUN_00020e30(iVar8,"Timeout waiting for block %d ACK.  Retries = %d",
                 *(short *)(param_1 + 0x4f) + 1);
    if ((int)param_1[8] < (int)param_1[6]) {
      param_1[2] = 0xffffff9d;
      *param_1 = 3;
      return 0;
    }
    sVar5 = sendto(param_1[5],(void *)param_1[0x51],param_1[0x4c] + 4,0x4000,
                   (sockaddr *)(param_1 + 0x2a),param_1[0x4a]);
    if (sVar5 < 0) {
      piVar6 = __errno_location();
      iVar12 = 0x37;
      uVar7 = FUN_00046d4c(*piVar6,auStack_118,0x100);
      FUN_00020dc4(iVar8,"%s",uVar7);
    }
    else {
      FUN_0003e644(iVar8);
      iVar12 = 0;
    }
    break;
  default:
    iVar12 = 0;
    FUN_00020dc4(iVar8,"tftp_tx: internal error, event: %i",param_2);
  }
  return iVar12;
}
