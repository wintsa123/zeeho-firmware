// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；操作全局量 LAB_41b0bc3a、LAB_41b0bc76，根据条件分支处理，读写参数对象字段，使用常量 0x3ffc、0x3fff。
// 名称：FUN_41b0bb80
// 地址：0x41b0bb80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b0bb80(QString *param_1,QString *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  QString *pQVar6;
  QString *pQVar7;
  bool bVar8;
  bool bVar9;

  uVar3 = (uint)(byte)param_2[0x1c];
  if ((byte)param_1[0x1c] == 0) {
    if (uVar3 != 0) {
      return uVar3;
    }
  }
  else {
    if (uVar3 == 0) {
      return (uint)(byte)param_1[0x1c];
    }
    if (*(int *)(param_1 + 0x20) != *(int *)(param_2 + 0x20)) {
      return uVar3;
    }
    if (*(int *)(param_1 + 0x24) != *(int *)(param_2 + 0x24)) {
      return uVar3;
    }
  }
  if (*(float *)(param_1 + 0x10) != *(float *)(param_2 + 0x10)) {
    return (uint)(*(float *)(param_1 + 0x10) < *(float *)(param_2 + 0x10));
  }
  if ((((byte)param_1[0x17] ^ (byte)param_2[0x17]) & 0x7f) == 0) {
    if ((((byte)param_1[0x18] ^ (byte)param_2[0x18]) & 3) == 0) {
      if (((*(ushort *)(param_1 + 0x18) ^ *(ushort *)(param_2 + 0x18)) & 0x3ffc) == 0) {
        bVar8 = (byte)param_2[0x16] <= (byte)param_1[0x16];
        if ((param_1[0x16] != param_2[0x16]) ||
           (bVar8 = *(ushort *)(param_2 + 0x14) <= *(ushort *)(param_1 + 0x14),
           *(ushort *)(param_1 + 0x14) != *(ushort *)(param_2 + 0x14))) {
          return (uint)!bVar8;
        }
        iVar4 = operator==(param_1,param_2);
        if (iVar4 == 0) {
          pQVar6 = param_1;
          pQVar7 = param_2;
LAB_41b0bc3a:
          uVar3 = operator<(pQVar6,pQVar7);
          return uVar3;
        }
        if ((*(int *)(*(int *)(param_1 + 4) + 4) != 0) && (*(int *)(*(int *)(param_2 + 4) + 4) != 0)
           ) {
          pQVar6 = param_1 + 4;
          pQVar7 = param_2 + 4;
          iVar4 = operator==(pQVar6,pQVar7);
          if (iVar4 == 0) goto LAB_41b0bc3a;
        }
        if ((((byte)param_1[0x19] ^ (byte)param_2[0x19]) & 0xc0) != 0) {
          bVar1 = (byte)param_2[0x19] >> 6;
          bVar2 = (byte)param_1[0x19] >> 6;
          bVar9 = bVar2 <= bVar1;
          bVar8 = bVar1 == bVar2;
LAB_41b0bc76:
          return (uint)(bVar9 && !bVar8);
        }
        bVar1 = (byte)param_1[0x1a] ^ (byte)param_2[0x1a];
        if ((bVar1 & 1) == 0) {
          if (-1 < (int)((uint)((byte)param_1[0x17] ^ (byte)param_2[0x17]) << 0x18)) {
            return bVar1 & 1;
          }
          bVar1 = (byte)param_2[0x17] >> 7;
          bVar2 = (byte)param_1[0x17] >> 7;
          bVar9 = bVar2 <= bVar1;
          bVar8 = bVar1 == bVar2;
          goto LAB_41b0bc76;
        }
        bVar8 = ((byte)param_2[0x1a] & 1) <= ((byte)param_1[0x1a] & 1);
        goto LAB_41b0bbdc;
      }
      uVar5 = (*(ushort *)(param_1 + 0x18) & 0x3fff) >> 2;
      uVar3 = (*(ushort *)(param_2 + 0x18) & 0x3fff) >> 2;
    }
    else {
      uVar5 = (byte)param_1[0x18] & 3;
      uVar3 = (byte)param_2[0x18] & 3;
    }
  }
  else {
    uVar5 = (byte)param_1[0x17] & 0x7f;
    uVar3 = (byte)param_2[0x17] & 0x7f;
  }
  bVar8 = uVar3 <= uVar5;
LAB_41b0bbdc:
  return (uint)!bVar8;
}
