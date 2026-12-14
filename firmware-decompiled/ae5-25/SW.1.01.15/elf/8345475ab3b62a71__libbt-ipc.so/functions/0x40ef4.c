// 功能：处理 LE 广播报告：解析传统/扩展广播包的地址、事件类型、RSSI 与厂商数据，按地址过滤缓存匹配，再调用 AT_INDICATE_LE_SCAN_RESULT 上报扫描结果。
// 名称：le_advertise_report_handle
// 地址：0x40ef4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void le_advertise_report_handle(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  char *pcVar4;
  size_t sVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  uint __n;
  int iVar10;
  int local_154;
  undefined4 local_148;
  undefined4 local_140;
  short local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 local_12c;
  char local_128 [128];
  undefined4 local_a8;
  char local_a4;
  char local_a3;
  char local_a2;
  char local_a1;
  char local_a0;
  char local_9f;
  char local_9e;
  char local_9d;
  char local_9c;
  char local_9b;
  char local_9a;
  char local_99;

  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0x7c);
  local_a8 = 0;
  memset(&local_a4,0,0x7c);
  if (-1 < (int)((uint)(ushort)theAPP._4_2_ << 0x1b)) {
    return;
  }
  if (param_1 == 0) {
    local_154 = 0x19;
    local_148 = little_endian_read_16(param_2,1);
    uVar2 = *(undefined1 *)(param_2 + 3);
    reverse_bd_addr(param_2 + 4,&local_140);
    iVar10 = (int)*(char *)(param_2 + 0xe);
    little_endian_read_16(param_2,0xf);
    iVar8 = 0x18;
  }
  else {
    cVar1 = *(char *)(param_2 + 1);
    if (cVar1 == '\0') {
      local_148 = 0x13;
    }
    else if (cVar1 == '\x01') {
      local_148 = 0x15;
    }
    else if (cVar1 == '\x02') {
      local_148 = 0x12;
    }
    else if (cVar1 == '\x03') {
      local_148 = 0x10;
    }
    else {
      if (cVar1 != '\x04') {
        bw_debug(0,"invalid ble legacy report,type %x");
        return;
      }
      local_148 = 0x1f;
    }
    uVar2 = *(undefined1 *)(param_2 + 2);
    local_154 = 10;
    iVar10 = 0;
    reverse_bd_addr(param_2 + 3,&local_140);
    iVar8 = 9;
  }
  __n = (uint)*(byte *)(param_2 + iVar8);
  uVar6 = (uint)*(byte *)(param_2 + iVar8);
  memcpy(&local_a8,(void *)(local_154 + param_2),__n);
  if (__n != 0) {
    local_138 = CONCAT22(local_138._2_2_,9);
    iVar8 = config_read_tag(&local_a8,uVar6,&local_138);
    if (iVar8 == 0) {
      local_138 = CONCAT22(local_138._2_2_,8);
      config_read_tag(&local_a8,uVar6,&local_138);
    }
    uVar9 = local_138 >> 8 & 0xff;
    if (uVar9 != 0) {
      memcpy(local_128,(void *)((local_138 >> 0x10 & 0xff) + (int)&local_a8),uVar9);
    }
  }
  if (param_1 != 0) {
    iVar10 = (int)*(char *)(param_2 + uVar6 + local_154);
  }
  if (theAPP[0x45] != '\0') {
    uVar6 = (uint)DAT_000fd91c;
    if (uVar6 == 0) {
      pcVar4 = strstr(local_128,theAPP + 0x45);
      if (pcVar4 == (char *)0x0) {
        return;
      }
      _DAT_000fd924 = local_140;
      DAT_000fd928 = local_13c;
      memcpy(&DAT_000fd92a,local_128,0x80);
      DAT_000fd91c = 1;
    }
    else {
      uVar9 = 0;
      psVar7 = (short *)&DAT_000fd924;
      do {
        if (((*psVar7 == (short)local_140) && (psVar7[1] == local_140._2_2_)) &&
           (psVar7[2] == local_13c)) {
          if (local_128[0] == '\0') {
            memcpy(local_128,&DAT_000fd92a + uVar9 * 0x86,0x80);
          }
          else {
            memcpy(&DAT_000fd92a + uVar9 * 0x86,local_128,0x80);
          }
          goto LAB_00041028;
        }
        uVar9 = uVar9 + 1;
        psVar7 = psVar7 + 0x43;
      } while ((uVar9 & 0xffff) < uVar6);
      pcVar4 = strstr(local_128,theAPP + 0x45);
      if (pcVar4 == (char *)0x0) {
        return;
      }
      *(undefined4 *)(&DAT_000fd924 + uVar6 * 0x86) = local_140;
      (&DAT_000fd928)[uVar6 * 0x43] = local_13c;
      memcpy(&DAT_000fd92a + uVar6 * 0x86,local_128,0x80);
      DAT_000fd91c = (ushort)(uVar6 + 1);
      if (0xff < (uVar6 + 1 & 0xffff)) {
        DAT_000fd91c = 0;
      }
    }
LAB_00041028:
    pcVar4 = strstr(local_128,theAPP + 0x45);
    if (pcVar4 == (char *)0x0) {
      return;
    }
  }
  if (theAPP[0x65] != '\0') {
    uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_130 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_12c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_138 = 0;
    sVar5 = strlen(theAPP + 0x65);
    sVar3 = str2hex(&local_138,0xfc6a5,sVar5 & 0xffff);
    if (sVar3 != 0) {
      if ((local_a8 & 0xff) != (local_138 & 0xff)) {
        return;
      }
      if (sVar3 != 1) {
        if (local_a8._1_1_ != local_138._1_1_) {
          return;
        }
        if (sVar3 != 2) {
          if (local_a8._2_1_ != local_138._2_1_) {
            return;
          }
          if (sVar3 != 3) {
            if (local_a8._3_1_ != local_138._3_1_) {
              return;
            }
            if (sVar3 != 4) {
              if (local_a4 != (char)uStack_134) {
                return;
              }
              if (sVar3 != 5) {
                if (local_a3 != uStack_134._1_1_) {
                  return;
                }
                if (sVar3 != 6) {
                  if (local_a2 != uStack_134._2_1_) {
                    return;
                  }
                  if (sVar3 != 7) {
                    if (uStack_134._3_1_ != local_a1) {
                      return;
                    }
                    if (sVar3 != 8) {
                      if ((char)local_130 != local_a0) {
                        return;
                      }
                      if (sVar3 != 9) {
                        if (local_9f != local_130._1_1_) {
                          return;
                        }
                        if (sVar3 != 10) {
                          if (local_130._2_1_ != local_9e) {
                            return;
                          }
                          if (sVar3 != 0xb) {
                            if (local_130._3_1_ != local_9d) {
                              return;
                            }
                            if (sVar3 != 0xc) {
                              if ((char)local_12c != local_9c) {
                                return;
                              }
                              if (sVar3 != 0xd) {
                                if (local_12c._1_1_ != local_9b) {
                                  return;
                                }
                                if (sVar3 != 0xe) {
                                  if (local_12c._2_1_ != local_9a) {
                                    return;
                                  }
                                  if ((sVar3 != 0xf) && (local_12c._3_1_ != local_99)) {
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  AT_INDICATE_LE_SCAN_RESULT(local_148,uVar2,&local_140,iVar10,local_128,&local_a8,__n);
  return;
}
