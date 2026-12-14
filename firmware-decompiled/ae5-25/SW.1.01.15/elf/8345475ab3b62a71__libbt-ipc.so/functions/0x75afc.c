// 功能：H5 链路控制帧发送/状态机：根据 SYNC/CONF/CONF_RESP 帧与链路状态构造并发送控制报文，处理重传/确认。
// 名称：FUN_00075afc
// 地址：0x75afc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000763d0) */
/* WARNING: Removing unreachable block (ram,0x00075f6c) */
/* WARNING: Removing unreachable block (ram,0x000763c4) */
/* WARNING: Removing unreachable block (ram,0x000763ac) */

void FUN_00075afc(void)

{
  undefined1 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  code *UNRECOVERED_JUMPTABLE;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;

  bVar17 = DAT_001750c8;
  pbVar2 = DAT_001750b4;
  if ((int)((uint)DAT_001750c8 << 0x1f) < 0) {
    return;
  }
  uVar12 = DAT_001750c8 & 2;
  if ((DAT_001750c8 & 2) == 0) {
    bVar8 = DAT_001750bc & 0x70;
    if (bVar8 != 0x40) {
      if ((DAT_001750bc & 0x70) == 0) {
        bw_debug(bVar8,">>SYNC");
        iVar6 = get_bt_nvm_database();
        if (*(char *)(iVar6 + 0xca) == '\x02') {
          DAT_001750c8 = DAT_001750c8 | 1;
          (**(code **)(DAT_001750b0 + 0x20))(&DAT_000a0dc8,8);
        }
        iVar6 = get_bt_nvm_database();
        if (*(char *)(iVar6 + 0xca) != '\x02') {
          DAT_001750c8 = DAT_001750c8 | 1;
          (**(code **)(DAT_001750b0 + 0x20))(&DAT_000a0dd0,0xc);
        }
        libMessageSendLater(&LAB_00075988_1,0,0x32);
        DAT_001750c8 = DAT_001750c8 | 2;
        return;
      }
      if (bVar8 == 0x20) {
        bw_debug(uVar12,">>CONF");
        iVar6 = get_bt_nvm_database();
        if (*(char *)(iVar6 + 0xca) == '\x02') {
          DAT_001750c8 = DAT_001750c8 | 1;
          (**(code **)(DAT_001750b0 + 0x20))(&DAT_000a0ddc,10);
        }
        iVar6 = get_bt_nvm_database();
        if (*(char *)(iVar6 + 0xca) != '\x02') {
          DAT_001750c8 = DAT_001750c8 | 1;
          (**(code **)(DAT_001750b0 + 0x20))(&DAT_000a0de8,0xc);
        }
        libMessageSendLater(&LAB_00075988_1,0,0x32);
        DAT_001750c8 = DAT_001750c8 | 2;
        return;
      }
      if (bVar8 == 0x10) {
        bw_debug(uVar12,">>SYNC_RESP");
        iVar6 = get_bt_nvm_database();
        if (*(char *)(iVar6 + 0xca) == '\x02') {
          DAT_001750c8 = DAT_001750c8 | 1;
          (**(code **)(DAT_001750b0 + 0x20))(&DAT_000a0df4,8);
        }
        iVar6 = get_bt_nvm_database();
        if (*(char *)(iVar6 + 0xca) != '\x02') {
          DAT_001750c8 = DAT_001750c8 | 1;
          (**(code **)(DAT_001750b0 + 0x20))(&DAT_000a0dfc,0xc);
        }
        bVar17 = DAT_001750bc & 3;
        if ((DAT_001750bc & 3) == 0) goto LAB_0007636a;
      }
      else {
        if (bVar8 != 0x30) {
          return;
        }
        bw_debug(uVar12,">>CONF_RESP");
        iVar6 = get_bt_nvm_database();
        if (*(char *)(iVar6 + 0xca) == '\x02') {
          if (DAT_00175380 == 0) {
            DAT_001750c8 = DAT_001750c8 | 1;
            (**(code **)(DAT_001750b0 + 0x20))(&DAT_000a0e10,10);
          }
          else {
            DAT_001750c8 = DAT_001750c8 | 1;
            (**(code **)(DAT_001750b0 + 0x20))(&DAT_000a0e08,8);
          }
        }
        iVar6 = get_bt_nvm_database();
        if (*(char *)(iVar6 + 0xca) != '\x02') {
          DAT_001750c8 = DAT_001750c8 | 1;
          (**(code **)(DAT_001750b0 + 0x20))(&DAT_000a0e1c,0xc);
        }
        if ((DAT_001750bc & 3) == 1) {
          bVar17 = 2;
LAB_0007636a:
          DAT_001750bc = DAT_001750bc & 0x8f | bVar17 << 4;
          return;
        }
      }
      DAT_001750bc = DAT_001750bc & 0x8f | 0x40;
      return;
    }
  }
  if ((DAT_001750c8 & 4) != 0) {
    return;
  }
  if (DAT_001750b4 == (byte *)0x0) {
    if (-1 < (int)((uint)DAT_001750bd << 0x19)) {
      return;
    }
    uVar22 = DAT_001750bd & 0x38 | 0x40;
    DAT_001758e1 = (undefined1)uVar22;
    uVar12 = uVar22 ^ 0xff;
    DAT_001758e0 = 0xc0;
    DAT_001758e4 = (undefined1)uVar12;
    uVar22 = (uint)*(ushort *)
                    (&DAT_000a0e28 +
                    ((*(ushort *)(&DAT_000a0e28 + ((uVar22 ^ 0xffff) & 0xf) * 2) ^ 0xfff ^
                     uVar22 >> 4) & 0xf) * 2) ^
             (*(ushort *)(&DAT_000a0e28 + ((uVar22 ^ 0xffff) & 0xf) * 2) ^ 0xfff) >> 4;
    uVar22 = (uint)*(ushort *)(&DAT_000a0e28 + (uVar22 & 0xf) * 2) ^ uVar22 >> 4;
    uVar22 = (uint)*(ushort *)(&DAT_000a0e28 + (uVar22 & 0xf) * 2) ^ uVar22 >> 4;
    uVar22 = (uint)*(ushort *)(&DAT_000a0e28 + (uVar22 & 0xf) * 2) ^ uVar22 >> 4;
    uVar22 = (uint)*(ushort *)(&DAT_000a0e28 + (uVar22 & 0xf) * 2) ^ uVar22 >> 4;
    uVar22 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar22 ^ uVar12) & 0xf) * 2) ^ uVar22 >> 4;
    uVar19 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar22 ^ uVar12 >> 4) & 0xf) * 2) ^ uVar22 >> 4;
    uVar12 = (uVar19 & 0x1ff) >> 8;
    uVar21 = (uVar19 & 0xff) >> 7 |
             ((uVar19 & 0x7f) >> 6 |
             ((uVar19 & 0x3f) >> 5 |
             ((uVar19 & 0x1f) >> 4 |
             ((uVar19 & 0xf) >> 3 |
             ((uVar19 & 7) >> 2 | ((uVar19 & 3) >> 1 | (uVar19 & 1) << 1) << 1) << 1) << 1) << 1) <<
             1) << 1;
    uVar5 = (uVar19 & 0x3ff) >> 9;
    uVar23 = (uVar19 & 0x7ff) >> 10;
    uVar22 = (uVar19 & 0xfff) >> 0xb;
    uVar9 = (uVar19 & 0x1fff) >> 0xc;
    uVar4 = (uVar19 & 0x3fff) >> 0xd;
    uVar18 = (uVar19 & 0x7fff) >> 0xe;
    DAT_001758e2 = 0;
    uVar20 = (int)uVar19 >> 0xf |
             (uVar18 | (uVar4 | (uVar9 | (uVar22 | (uVar23 | (uVar5 | uVar12 << 1) << 1) << 1) << 1)
                                << 1) << 1) << 1;
    if ((int)((int)uVar19 >> 0xf |
             (uVar18 | (uVar4 | (uVar9 | (uVar22 | (uVar23 | (uVar5 | (uVar12 | uVar21 << 1) << 1)
                                                             << 1) << 1) << 1) << 1) << 1) << 1) >>
        8 == 0xc0) {
      iVar6 = 7;
      DAT_001758e5 = 0xdb;
      DAT_001758e6 = 0xdc;
    }
    else {
      DAT_001758e5 = (undefined1)uVar21;
      if (uVar21 == 0xdb) {
        iVar6 = 7;
        DAT_001758e5 = 0xdb;
        DAT_001758e6 = 0xdd;
      }
      else {
        iVar6 = 6;
      }
    }
    if (uVar20 == 0xc0) {
      iVar16 = iVar6 + 2;
      (&DAT_001758e0)[iVar6] = 0xdb;
      (&DAT_001758e1)[iVar6] = 0xdc;
    }
    else if (uVar20 == 0xdb) {
      iVar16 = iVar6 + 2;
      (&DAT_001758e0)[iVar6] = 0xdb;
      (&DAT_001758e1)[iVar6] = 0xdd;
    }
    else {
      iVar16 = iVar6 + 1;
      (&DAT_001758e0)[iVar6] = (char)uVar20;
    }
    iVar6 = DAT_001750b0;
    uVar12 = iVar16 + 1;
    (&DAT_001758e0)[iVar16] = 0xc0;
    puVar7 = &DAT_001758e0;
    DAT_001750bd = DAT_001750bd & 0xbf;
    UNRECOVERED_JUMPTABLE = *(code **)(iVar6 + 0x20);
  }
  else {
    uVar18 = (uint)*(ushort *)(DAT_001750b4 + 2);
    uVar21 = (*DAT_001750b4 & 0x1f) >> 1;
    uVar20 = (uVar18 & 0xfff) >> 4;
    uVar19 = DAT_001750bd & 7 | (*DAT_001750b4 & 1) << 7 | DAT_001750bd & 0x38 | 0x40;
    bVar8 = (byte)uVar21 | (byte)(uVar18 << 4);
    DAT_00175389 = (undefined1)uVar19;
    uVar12 = uVar18 << 4 & 0xff;
    uVar21 = uVar21 | uVar12;
    uVar22 = ~(uVar21 + uVar20 + uVar19);
    uVar23 = uVar22 & 0xff;
    uVar1 = (undefined1)uVar22;
    uVar22 = (uint)*(ushort *)
                    (&DAT_000a0e28 +
                    ((*(ushort *)(&DAT_000a0e28 + ((uVar19 ^ 0xffff) & 0xf) * 2) ^ 0xfff ^
                     uVar19 >> 4) & 0xf) * 2) ^
             (*(ushort *)(&DAT_000a0e28 + ((uVar19 ^ 0xffff) & 0xf) * 2) ^ 0xfff) >> 4;
    uVar22 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar21 ^ uVar22) & 0xf) * 2) ^ uVar22 >> 4;
    uVar12 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar22 ^ uVar12 >> 4) & 0xf) * 2) ^ uVar22 >> 4;
    uVar12 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar20 ^ uVar12) & 0xf) * 2) ^ uVar12 >> 4;
    uVar12 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar12 ^ (uVar18 & 0xfff) >> 8) & 0xf) * 2) ^
             uVar12 >> 4;
    uVar12 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar12 ^ uVar23) & 0xf) * 2) ^ uVar12 >> 4;
    uVar22 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar12 ^ uVar23 >> 4) & 0xf) * 2) ^ uVar12 >> 4;
    if (uVar18 != 0) {
      pbVar3 = DAT_001750b4 + 3;
      do {
        pbVar3 = pbVar3 + 1;
        uVar12 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar22 ^ *pbVar3) & 0xf) * 2) ^ uVar22 >> 4;
        uVar22 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar12 ^ *pbVar3 >> 4) & 0xf) * 2) ^
                 uVar12 >> 4;
      } while (pbVar3 != DAT_001750b4 + (uVar18 - 1 & 0xffff) + 4);
    }
    uVar13 = (uVar22 & 0x1ff) >> 8;
    uVar9 = (uVar22 & 0xff) >> 7 |
            ((uVar22 & 0x7f) >> 6 |
            ((uVar22 & 0x3f) >> 5 |
            ((uVar22 & 0x1f) >> 4 |
            ((uVar22 & 0xf) >> 3 |
            ((uVar22 & 7) >> 2 | ((uVar22 & 3) >> 1 | (uVar22 & 1) << 1) << 1) << 1) << 1) << 1) <<
            1) << 1;
    uVar4 = (uVar22 & 0x3ff) >> 9;
    uVar10 = (uVar22 & 0x7ff) >> 10;
    uVar14 = (uVar22 & 0xfff) >> 0xb;
    uVar5 = (uVar22 & 0x1fff) >> 0xc;
    uVar11 = (uVar22 & 0x3fff) >> 0xd;
    uVar15 = (uVar22 & 0x7fff) >> 0xe;
    uVar22 = (int)uVar22 >> 0xf;
    uVar12 = (uVar15 | (uVar11 | (uVar5 | (uVar14 | (uVar10 | (uVar4 | (uVar13 | uVar9 << 1) << 1)
                                                              << 1) << 1) << 1) << 1) << 1) << 1;
    DAT_00175388 = 0xc0;
    if (uVar19 == 0xc0) {
      iVar6 = 3;
      DAT_00175389 = 0xdb;
      DAT_0017538a = 0xdc;
    }
    else if (uVar19 == 0xdb) {
      iVar6 = 3;
      DAT_0017538a = 0xdd;
    }
    else {
      iVar6 = 2;
    }
    if (uVar21 == 0xc0) {
      iVar16 = iVar6 + 2;
      (&DAT_00175388)[iVar6] = 0xdb;
      (&DAT_00175389)[iVar6] = 0xdc;
    }
    else if (uVar21 == 0xdb) {
      iVar16 = iVar6 + 2;
      (&DAT_00175388)[iVar6] = bVar8;
      (&DAT_00175389)[iVar6] = 0xdd;
    }
    else {
      iVar16 = iVar6 + 1;
      (&DAT_00175388)[iVar6] = bVar8;
    }
    if (uVar20 == 0xc0) {
      iVar6 = iVar16 + 2;
      (&DAT_00175388)[iVar16] = 0xdb;
      (&DAT_00175389)[iVar16] = 0xdc;
    }
    else if (uVar20 == 0xdb) {
      iVar6 = iVar16 + 2;
      (&DAT_00175388)[iVar16] = 0xdb;
      (&DAT_00175389)[iVar16] = 0xdd;
    }
    else {
      iVar6 = iVar16 + 1;
      (&DAT_00175388)[iVar16] = (char)uVar20;
    }
    if (uVar23 == 0xc0) {
      uVar19 = iVar6 + 2;
      (&DAT_00175388)[iVar6] = 0xdb;
      (&DAT_00175389)[iVar6] = 0xdc;
    }
    else if (uVar23 == 0xdb) {
      uVar19 = iVar6 + 2;
      (&DAT_00175388)[iVar6] = uVar1;
      (&DAT_00175389)[iVar6] = 0xdd;
    }
    else {
      uVar19 = iVar6 + 1;
      (&DAT_00175388)[iVar6] = uVar1;
    }
    if (uVar18 != 0) {
      pbVar3 = pbVar2 + 3;
      do {
        pbVar3 = pbVar3 + 1;
        bVar8 = *pbVar3;
        uVar20 = uVar19 + 1;
        if (bVar8 == 0xc0) {
          uVar21 = uVar20 & 0xffff;
          uVar20 = uVar19 + 2;
          (&DAT_00175388)[uVar19] = 0xdb;
          (&DAT_00175388)[uVar21] = 0xdc;
        }
        else {
          if (bVar8 == 0xdb) {
            uVar20 = uVar19 + 2;
            (&DAT_00175388)[uVar19] = 0xdb;
            bVar8 = 0xdd;
            uVar19 = uVar19 + 1 & 0xffff;
          }
          (&DAT_00175388)[uVar19] = bVar8;
        }
        uVar19 = uVar20 & 0xffff;
      } while (pbVar3 != pbVar2 + (uVar18 - 1 & 0xffff) + 4);
    }
    uVar18 = uVar22 | (uVar15 | (uVar11 | (uVar5 | (uVar14 | (uVar10 | (uVar4 | uVar13 << 1) << 1)
                                                             << 1) << 1) << 1) << 1) << 1;
    if ((int)(uVar22 | uVar12) >> 8 == 0xc0) {
      uVar12 = uVar19 + 2 & 0xffff;
      (&DAT_00175388)[uVar19] = 0xdb;
      (&DAT_00175388)[uVar19 + 1 & 0xffff] = 0xdc;
    }
    else {
      uVar1 = (undefined1)(uVar12 >> 8);
      if (uVar9 == 0xdb) {
        uVar12 = uVar19 + 2 & 0xffff;
        (&DAT_00175388)[uVar19] = uVar1;
        (&DAT_00175388)[uVar19 + 1 & 0xffff] = 0xdd;
      }
      else {
        uVar12 = uVar19 + 1 & 0xffff;
        (&DAT_00175388)[uVar19] = uVar1;
      }
    }
    if (uVar18 == 0xc0) {
      uVar19 = uVar12 + 2 & 0xffff;
      (&DAT_00175388)[uVar12] = 0xdb;
      (&DAT_00175388)[uVar12 + 1 & 0xffff] = 0xdc;
    }
    else if (uVar18 == 0xdb) {
      uVar19 = uVar12 + 2 & 0xffff;
      (&DAT_00175388)[uVar12] = 0xdb;
      (&DAT_00175388)[uVar12 + 1 & 0xffff] = 0xdd;
    }
    else {
      uVar19 = uVar12 + 1 & 0xffff;
      (&DAT_00175388)[uVar12] = (char)uVar18;
    }
    uVar12 = uVar19 + 1 & 0xffff;
    (&DAT_00175388)[uVar19] = 0xc0;
    DAT_001750bd = DAT_001750bd & 0xbf;
    if ((int)((uint)*pbVar2 << 0x1f) < 0) {
      libMessageSendLater(&LAB_00075900_1,0,100,(uint)*pbVar2,
                          (ushort)((uVar22 | (uVar15 | (uVar11 | (uVar5 | (uVar14 | (uVar10 | (uVar4
                                                                                              |
                                                  uVar13 << 1) << 1) << 1) << 1) << 1) << 1) << 1)
                                  << 8) | (ushort)uVar9);
      bVar17 = DAT_001750c8 | 4;
    }
    puVar7 = &DAT_00175388;
    UNRECOVERED_JUMPTABLE = *(code **)(DAT_001750b0 + 0x20);
    DAT_001750c8 = bVar17;
  }
  DAT_001750c8 = DAT_001750c8 | 1;
                    /* WARNING: Could not recover jumptable at 0x00076014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(puVar7,uVar12);
  return;
}
