// 功能：解析 BLE 广播/扫描报告：提取地址、随机类型、RSSI、名称和厂商字段并上报，支持按配置触发连接。
// 名称：le_advertise_event_report
// 地址：0x4ce34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* le_advertise_event_report(unsigned char, unsigned char const*, unsigned short) */

void le_advertise_event_report(uchar param_1,uchar *param_2,ushort param_3)

{
  uchar uVar1;
  byte bVar2;
  uchar uVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  char *param5;
  int iVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  uint __n;
  int *piVar12;
  uchar *puVar13;
  uchar *puVar14;
  int *piVar15;
  int local_848;
  int local_840;
  int local_834;
  short local_830;
  undefined4 local_82c;
  undefined1 auStack_828 [2052];

  bVar4 = theAPP[0x34];
  if (param_1 == '\r') {
    uVar1 = param_2[3];
    iVar10 = 0x19;
    reverse_bd_addr(param_2 + 4,&local_834);
    uVar3 = param_2[0xe];
    bVar2 = param_2[0x18];
  }
  else {
    uVar1 = param_2[2];
    iVar10 = 10;
    reverse_bd_addr(param_2 + 3,&local_834);
    bVar2 = param_2[9];
    uVar3 = param_2[bVar2 + 10];
  }
  local_840 = (int)(char)uVar3;
  uVar5 = bd_addr_to_str(&local_834);
  bw_debug(0,"LE FOUND :%s",uVar5);
  bVar8 = bVar4 & 1;
  if ((bVar4 & 1) != 0) {
    puVar14 = param_2 + iVar10;
    local_82c = CONCAT22(local_82c._2_2_,3);
    iVar11 = config_read_tag(puVar14,bVar2,&local_82c);
    if (iVar11 == 0) {
      local_82c = CONCAT22(local_82c._2_2_,2);
      config_read_tag(puVar14,bVar2,&local_82c);
    }
    puVar13 = param_2 + iVar10 + (local_82c >> 0x10 & 0xff);
    bVar9 = local_82c._1_1_;
    while (1 < bVar9) {
      iVar11 = little_endian_read_16(puVar13,0);
      puVar13 = puVar13 + 2;
      if (iVar11 == 0x1812) {
        iVar11 = FUN_0004c458(&local_834,uVar1,puVar14,bVar2,1);
        uVar5 = bd_addr_to_str(&local_834);
        bw_debug(0,"found_peer_device:%s,random:%d,type:%u,rssi:%d",uVar5,
                 (&DAT_00129252)[iVar11 * 0x30],(&DAT_00129253)[iVar11 * 0x30],local_840);
        goto LAB_0004ce96;
      }
      bVar9 = local_82c._1_1_ - 2;
      local_82c._0_2_ = CONCAT11(bVar9,(char)local_82c);
    }
    bVar8 = 0;
  }
LAB_0004ce96:
  puVar14 = param_2 + iVar10;
  local_82c = CONCAT22(local_82c._2_2_,3);
  iVar10 = config_read_tag(puVar14,bVar2,&local_82c);
  if (iVar10 == 0) {
    local_82c = CONCAT22(local_82c._2_2_,2);
    config_read_tag(puVar14,bVar2,&local_82c);
  }
  if (1 < local_82c._1_1_) {
    iVar10 = FUN_0004c458(&local_834,uVar1,puVar14,bVar2,2);
    bVar8 = 2;
    iVar10 = iVar10 * 0x30;
    (&DAT_00129253)[iVar10] = 2;
    uVar5 = bd_addr_to_str(&local_834);
    bw_debug(0,"found_peer_device:%s,random:%d,type:%u,rssi:%d,[%04x,%04x,%04x]",uVar5,
             (&DAT_00129252)[iVar10],(&DAT_00129253)[iVar10],local_840,
             *(undefined2 *)(&DAT_00129256 + iVar10),*(undefined2 *)(&DAT_00129258 + iVar10),
             *(undefined2 *)(&DAT_0012925a + iVar10));
  }
  local_848 = FUN_0004c458(&local_834,uVar1,puVar14,bVar2,2);
  iVar11 = 0;
  piVar12 = &DAT_0012924c;
  iVar10 = 0;
  piVar15 = &DAT_0012924c;
  do {
    iVar6 = mem_is_zero(piVar15,6);
    if ((iVar6 != 0) || ((*piVar15 == -1 && ((short)piVar15[1] == -1)))) break;
    if ((local_834 == *piVar15) && (local_830 == (short)piVar15[1])) {
      bVar9 = (&DAT_0012925c)[iVar11 * 0x30];
      if (bVar9 != 0) {
        local_82c = 0;
        memset(auStack_828,0,0x7c);
        memcpy(&local_82c,&DAT_0012925d + iVar10,(uint)bVar9);
        bw_debug(0,"found_peer_device:%s",&local_82c);
        local_848 = FUN_0004c458(&local_834,uVar1,puVar14,bVar2,2);
        iVar10 = local_848 * 0x30;
        (&DAT_00129253)[iVar10] = 2;
        uVar5 = bd_addr_to_str(&local_834);
        bw_debug(0,"found_peer_device:%s,random:%d,type:%u,rssi:%d,[%04x,%04x,%04x]",uVar5,
                 (&DAT_00129252)[iVar10],(&DAT_00129253)[iVar10],local_840,
                 *(undefined2 *)(&DAT_00129256 + iVar10),*(undefined2 *)(&DAT_00129258 + iVar10),
                 *(undefined2 *)(&DAT_0012925a + iVar10));
      }
      break;
    }
    iVar11 = iVar11 + 1;
    piVar15 = piVar15 + 0xc;
    iVar10 = iVar10 + 0x30;
  } while (iVar11 != 0x400);
  if (bVar8 != 0) {
    iVar10 = local_848 * 0x30;
    DAT_001281b8 = (&DAT_00129253)[iVar10];
    DAT_001281c6 = (&DAT_00129252)[iVar10];
    if (((&DAT_00129254)[iVar10] == '\0') && (bVar8 == 1)) {
      param5 = (char *)bd_addr_to_str(&local_834);
      iVar6 = snprintf((char *)&local_82c,0x800,"%s%c%s","[LEHID]:",'B',param5);
      iVar10 = 0;
      iVar11 = 0;
      do {
        iVar7 = mem_is_zero(piVar12,6);
        if ((iVar7 != 0) || ((*piVar12 == -1 && ((short)piVar12[1] == -1)))) break;
        if ((local_834 == *piVar12) && (local_830 == (short)piVar12[1])) {
          __n = (uint)(byte)(&DAT_0012925c)[iVar11 * 0x30];
          if (__n != 0) {
            memcpy((char *)((int)&local_82c + iVar6),&DAT_0012925d + iVar10,__n);
            iVar6 = iVar6 + __n;
          }
          break;
        }
        iVar11 = iVar11 + 1;
        piVar12 = piVar12 + 0xc;
        iVar10 = iVar10 + 0x30;
      } while (iVar11 != 0x400);
      *(char *)((int)&local_82c + iVar6) = '\r';
      auStack_828[iVar6 + -3] = 10;
      auStack_828[iVar6 + -2] = 0;
      bw_debug("[AT]\t","%s",&local_82c);
    }
    if (-1 < (char)bVar4) {
      btAPI_Central_Connect(&local_834,(&DAT_00129252)[local_848 * 0x30]);
    }
  }
  return;
}
