// 功能：读取 c2h_info_87xx。
// 名称：get_c2h_info_87xx
// 地址：0xba80a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint get_c2h_info_87xx(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  char local_29 [5];

  if ((*(uint *)(param_2 + 8) & 0x10000000) == 0) {
    return 0;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Parse c2h pkt\n");
  uVar5 = (uint)*(byte *)(param_1 + 0xb7);
  iVar10 = param_2 + uVar5;
  uVar7 = *(uint *)(param_2 + uVar5);
  if ((uVar7 & 0xff) != 0xff) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Not 0xFF cmd!!\n");
    uVar5 = 0x4c;
    goto switchD_000baa8e_caseD_9;
  }
  param_3 = param_3 - uVar5;
  uVar5 = (uVar7 & 0xffffff) >> 0x10;
  switch(uVar5) {
  case 0:
    if (uVar7 < 0xe5000000) {
      uVar5 = 0;
      pcVar6 = (char *)(iVar10 + 4);
      if (uVar7 >> 0x18 == 0) {
        uVar5 = 0;
      }
      else {
        do {
          if ((*pcVar6 == '\n') && (0xfd < (byte)(pcVar6[1] - 1U))) {
            uVar5 = uVar5 + 5 & 0xff;
            goto LAB_000ba930;
          }
          uVar5 = uVar5 + 1 & 0xff;
          pcVar6 = pcVar6 + 1;
        } while (uVar7 >> 0x18 != uVar5);
        uVar5 = 0;
      }
LAB_000ba930:
      uVar7 = uVar5 - 4 & 0xff;
      puVar4 = (undefined1 *)
               (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))
                         (*(undefined4 *)(param_1 + 0xfc),uVar7);
      if (puVar4 == (undefined1 *)0x0) {
        uVar5 = 4;
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                  (*(undefined4 *)(param_1 + 0xfc),puVar4,iVar10 + 4,uVar7);
        uVar1 = *puVar4;
        puVar4[uVar7 - 1] = 0;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,0,"[RTKFW, SEQ=%d]: %s\n",uVar1,puVar4 + 1);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                  (*(undefined4 *)(param_1 + 0xfc),puVar4,uVar7);
        cVar3 = *(char *)(iVar10 + uVar5);
        while( true ) {
          if (cVar3 == '\0') {
            return 0;
          }
          uVar7 = *(byte *)(iVar10 + uVar5 + 3) - 1;
          uVar8 = uVar7 & 0xff;
          uVar7 = uVar5 + (uVar7 & 0xff) + 4 & 0xff;
          puVar4 = (undefined1 *)
                   (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))
                             (*(undefined4 *)(param_1 + 0xfc),uVar8);
          if (puVar4 == (undefined1 *)0x0) break;
          (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                    (*(undefined4 *)(param_1 + 0xfc),puVar4,uVar5 + 4 + iVar10,uVar8);
          puVar4[uVar8 - 1] = 0;
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,0,"[RTKFW, SEQ=%d]: %s\n",*puVar4,puVar4 + 1)
          ;
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),puVar4,uVar8);
          cVar3 = *(char *)(iVar10 + uVar7);
          uVar5 = uVar7;
        }
        uVar5 = 4;
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]c2h size > max len!\n");
      uVar5 = 0x4c;
    }
    goto switchD_000baa8e_caseD_9;
  case 1:
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Ack for C2H!!\n");
    if ((*(uint *)(iVar10 + 4) & 0xff) != 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]fw rc = %d\n",
                 *(uint *)(iVar10 + 4) & 0xff);
    }
    uVar7 = *(uint *)(iVar10 + 4);
    if ((uVar7 & 0xffff) >> 8 != 0xff) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]h2c ack cmd id!!\n");
      uVar5 = 0x4c;
      goto switchD_000baa8e_caseD_9;
    }
    uVar8 = (uVar7 & 0xffffff) >> 0x10;
    if (0x18 < uVar8) {
      if (uVar8 != 0xb7) {
        uVar5 = 0x4c;
        goto switchD_000baa8e_caseD_9;
      }
      uVar5 = get_h2c_ack_dpk_87xx(param_1,iVar10,param_3);
      break;
    }
    if ((uVar7 >> 0x10 & 0xfe) == 0) {
      uVar5 = 0x4c;
      goto switchD_000baa8e_caseD_9;
    }
    switch(uVar8) {
    case 2:
      bVar2 = *(byte *)(iVar10 + 8);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Seq num : h2c->%d c2h->%d\n",
                 *(undefined2 *)(param_1 + 0x14a),bVar2);
      if ((ushort)bVar2 != *(ushort *)(param_1 + 0x14a)) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Seq num mismatch : h2c->%d c2h->%d\n",
                   *(ushort *)(param_1 + 0x14a),bVar2);
        return 0;
      }
      if (*(int *)(param_1 + 0x144) != 2) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not cmd sending\n");
        return 0;
      }
      local_29[0] = *(char *)(iVar10 + 4);
      *(char *)(param_1 + 0x148) = local_29[0];
      if (*(char *)(param_1 + 0x5c) == '\x01') {
        *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar10 + 0xc);
        *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar10 + 0x10);
      }
      if (local_29[0] == '\0') {
        *(undefined4 *)(param_1 + 0x144) = 3;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x74))(*(undefined4 *)(param_1 + 0xfc),9,3,0,0);
        return 0;
      }
      *(undefined4 *)(param_1 + 0x144) = 5;
      (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                (*(undefined4 *)(param_1 + 0xfc),9,5,local_29,1);
      return 0;
    case 3:
      uVar5 = get_h2c_ack_phy_efuse_87xx(param_1,iVar10,param_3);
      break;
    default:
      uVar5 = 0x4c;
      goto switchD_000baa8e_caseD_9;
    case 8:
      bVar2 = *(byte *)(iVar10 + 8);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Seq num : h2c->%d c2h->%d\n",
                 *(undefined2 *)(param_1 + 0x13e),bVar2);
      if ((ushort)bVar2 != *(ushort *)(param_1 + 0x13e)) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Seq num mismatch : h2c->%d c2h->%d\n",
                   *(ushort *)(param_1 + 0x13e),bVar2);
        return 0;
      }
      if (*(int *)(param_1 + 0x138) != 2) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not cmd sending\n");
        return 0;
      }
      local_29[0] = *(char *)(iVar10 + 4);
      *(char *)(param_1 + 0x13c) = local_29[0];
      if ((*(int *)(iVar10 + 0xc) == *(int *)(param_1 + 0x44)) &&
         (*(int *)(iVar10 + 0x10) == *(int *)(param_1 + 0x48))) {
        if (local_29[0] == '\0') {
          *(undefined4 *)(param_1 + 0x138) = 4;
          (**(code **)(*(int *)(param_1 + 0x108) + 0x74))(*(undefined4 *)(param_1 + 0xfc),0,4,0,0);
          return 0;
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,
                   "[ERR][C2H]offset_accu : %x, value_accu : %xn",*(int *)(iVar10 + 0xc),
                   *(int *)(iVar10 + 0x10));
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,
                   "[ERR][Ada]offset_accu : %x, value_accu : %x\n",*(undefined4 *)(param_1 + 0x44),
                   *(undefined4 *)(param_1 + 0x48));
      }
      *(undefined4 *)(param_1 + 0x138) = 5;
      (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                (*(undefined4 *)(param_1 + 0xfc),0,5,local_29,1);
      return 0;
    case 9:
    case 10:
      goto switchD_000baa8e_caseD_9;
    case 0xc:
      bVar2 = *(byte *)(iVar10 + 8);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Seq num : h2c->%d c2h->%d\n",
                 *(undefined2 *)(param_1 + 0x152),bVar2);
      if ((ushort)bVar2 != *(ushort *)(param_1 + 0x152)) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Seq num mismatch : h2c->%d c2h->%d\n",
                   *(ushort *)(param_1 + 0x152),bVar2);
        return 0;
      }
      if (*(int *)(param_1 + 0x14c) != 2) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not cmd sending\n");
        return 0;
      }
      cVar3 = *(char *)(iVar10 + 4);
      *(char *)(param_1 + 0x150) = cVar3;
      if (cVar3 == '\0') {
        *(undefined4 *)(param_1 + 0x14c) = 4;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x74))(*(undefined4 *)(param_1 + 0xfc),4,4,0,0);
        return 0;
      }
      *(undefined4 *)(param_1 + 0x14c) = 5;
      (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                (*(undefined4 *)(param_1 + 0xfc),4,5,param_1 + 0x150,1);
      return 0;
    case 0xe:
      uVar5 = get_h2c_ack_iqk_87xx(param_1,iVar10,param_3);
      break;
    case 0xf:
      uVar5 = get_h2c_ack_pwr_trk_87xx(param_1,iVar10,param_3);
      break;
    case 0x10:
      uVar5 = 0;
      break;
    case 0x12:
      uVar5 = get_h2c_ack_fw_snding_87xx(param_1,iVar10,param_3);
      break;
    case 0x16:
      bVar2 = *(byte *)(iVar10 + 8);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Seq num : h2c->%d c2h->%d\n",
                 *(undefined2 *)(param_1 + 0x15e),bVar2);
      if ((ushort)bVar2 != *(ushort *)(param_1 + 0x15e)) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Seq num mismatch : h2c->%d c2h->%d\n",
                   *(ushort *)(param_1 + 0x15e),bVar2);
        return 0;
      }
      if (*(int *)(param_1 + 0x158) != 2) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not cmd sending\n");
        return 0;
      }
      cVar3 = *(char *)(iVar10 + 4);
      *(char *)(param_1 + 0x15c) = cVar3;
      if (cVar3 == '\0') {
        *(undefined4 *)(param_1 + 0x158) = 4;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x74))(*(undefined4 *)(param_1 + 0xfc),5,4,0,0);
        return 0;
      }
      *(undefined4 *)(param_1 + 0x158) = 5;
      (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                (*(undefined4 *)(param_1 + 0xfc),5,5,param_1 + 0x15c,1);
      return 0;
    case 0x18:
      bVar2 = *(byte *)(iVar10 + 8);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Seq num : h2c->%d c2h->%d\n",
                 *(undefined2 *)(param_1 + 0x166),bVar2);
      if ((ushort)bVar2 == *(ushort *)(param_1 + 0x166)) {
        if (*(int *)(param_1 + 0x160) == 2) {
          cVar3 = *(char *)(iVar10 + 4);
          *(char *)(param_1 + 0x164) = cVar3;
          if (cVar3 == '\0') {
            *(undefined4 *)(param_1 + 0x160) = 4;
            (**(code **)(*(int *)(param_1 + 0x108) + 0x74))(*(undefined4 *)(param_1 + 0xfc),6,4,0,0)
            ;
          }
          else {
            *(undefined4 *)(param_1 + 0x160) = 5;
            (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                      (*(undefined4 *)(param_1 + 0xfc),6,5,param_1 + 0x164,1);
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not cmd sending\n");
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Seq num mismatch : h2c->%d c2h->%d\n",
                   *(ushort *)(param_1 + 0x166),bVar2);
      }
      return 0;
    }
    break;
  case 2:
    uVar5 = 0x4c;
    break;
  case 3:
    if (*(char *)(iVar10 + 4) == '\0') {
      uVar9 = 4;
    }
    else {
      uVar9 = 5;
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x74))(*(undefined4 *)(param_1 + 0xfc),9,uVar9,0,0);
    *(undefined4 *)(param_1 + 0x144) = uVar9;
    if (*(char *)(param_1 + 0x5c) == '\x01') {
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar10 + 8);
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar10 + 0xc);
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]scan : %X\n",uVar9);
    return 0;
  case 4:
    uVar5 = get_psd_data_87xx(param_1,iVar10,param_3);
    break;
  case 5:
    uVar5 = get_efuse_data_87xx(param_1,iVar10,param_3);
    break;
  default:
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Sub cmd id!!\n");
    uVar5 = 0x4c;
    goto switchD_000baa8e_caseD_9;
  case 0x22:
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]scan mode:%d\n",
               *(undefined1 *)(param_1 + 0x5c));
    if (*(char *)(param_1 + 0x5c) != '\x01') {
      return 0;
    }
    if (0xb < *(uint *)(param_1 + 0x7c)) {
      *(uint *)(*(int *)(param_1 + 0x74) + 4) =
           *(uint *)(*(int *)(param_1 + 0x74) + 4) & 0xffffff00 | (uint)*(byte *)(iVar10 + 4);
      *(uint *)(*(int *)(param_1 + 0x74) + 4) =
           *(uint *)(*(int *)(param_1 + 0x74) + 4) & 0xffff00ff | *(uint *)(iVar10 + 4) & 0xff00;
      *(uint *)(*(int *)(param_1 + 0x74) + 4) =
           *(uint *)(*(int *)(param_1 + 0x74) + 4) & 0xff00ffff | *(uint *)(iVar10 + 4) & 0xff0000;
      *(uint *)(*(int *)(param_1 + 0x74) + 8) =
           *(uint *)(*(int *)(param_1 + 0x74) + 8) & 0xffffff00 | (uint)*(byte *)(iVar10 + 8);
      *(uint *)(*(int *)(param_1 + 0x74) + 8) =
           *(uint *)(*(int *)(param_1 + 0x74) + 8) & 0xffff00ff | *(uint *)(iVar10 + 8) & 0xff00;
      *(uint *)(*(int *)(param_1 + 0x74) + 8) =
           *(uint *)(*(int *)(param_1 + 0x74) + 8) & 0xff00ffff | *(uint *)(iVar10 + 8) & 0xff0000;
      *(uint *)(*(int *)(param_1 + 0x74) + 8) =
           *(uint *)(*(int *)(param_1 + 0x74) + 8) & 0xffffff | *(uint *)(iVar10 + 8) & 0xff000000;
      *(uint *)(*(int *)(param_1 + 0x74) + 0xc) =
           *(uint *)(*(int *)(param_1 + 0x74) + 0xc) & 0xffffff00 | (uint)*(byte *)(iVar10 + 0xc);
      *(uint *)(*(int *)(param_1 + 0x74) + 0xc) =
           *(uint *)(*(int *)(param_1 + 0x74) + 0xc) & 0xffff00ff | *(uint *)(iVar10 + 0xc) & 0xff00
      ;
      *(uint *)(*(int *)(param_1 + 0x74) + 0xc) =
           *(uint *)(*(int *)(param_1 + 0x74) + 0xc) & 0xff00ffff |
           *(uint *)(iVar10 + 0xc) & 0xff0000;
      *(uint *)(*(int *)(param_1 + 0x74) + 0xc) =
           *(uint *)(*(int *)(param_1 + 0x74) + 0xc) & 0xffffff |
           *(uint *)(iVar10 + 0xc) & 0xff000000;
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -0xc;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 0xc;
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 0xc;
      return 0;
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]ch_notify buffer full!!\n");
    uVar5 = 0x39;
    goto switchD_000baa8e_caseD_9;
  case 0x25:
    uVar5 = get_dpk_data_87xx(param_1,iVar10,param_3);
  }
  if (uVar5 == 0) {
    return 0;
  }
switchD_000baa8e_caseD_9:
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Parse c2h pkt\n");
  return uVar5;
}
