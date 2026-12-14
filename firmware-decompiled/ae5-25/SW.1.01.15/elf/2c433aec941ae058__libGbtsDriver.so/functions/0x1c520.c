// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、driver_get_log_level、fprintf、get_enc_pwdtype、usleep，使用字符串 "[GOC-D] %s%s"，并访问全局量 LAB_0001c668，根据条件分支处理。
// 名称：FUN_0001c520
// 地址：0x1c520
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0001c520(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  char *__file;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort local_94;
  undefined1 local_92;
  byte local_90 [8];
  uint local_88 [2];
  undefined1 local_80;
  char acStack_7d [21];
  uint local_68;
  undefined4 uStack_64;

  memset(acStack_7d + 1,0,100);
  iVar4 = driver_get_log_level();
  if (1 < iVar4) {
    fprintf(stdout,"[GOC-D] %s%s","generate_addr","\n");
  }
  iVar4 = get_enc_pwdtype();
  if (iVar4 == 0xb8) {
    local_88[0] = 0;
    local_88[1] = 0;
    local_80 = 0;
    local_90[0] = 0;
    local_90[1] = 0;
    local_90[2] = 0;
    local_90[3] = 0;
    local_90[4] = 0;
    local_90[5] = 0;
    while ((local_88[0] & 0xff) == 0) {
      local_88[0] = 0;
      local_88[1] = 0;
      local_80 = 0;
      iVar4 = driver_get_log_level();
      if (0 < iVar4) {
        fprintf(stderr,"[GOC-E] addr no sn 8 ro%s","\n");
      }
      usleep(500000);
    }
    uVar5 = driver_get_log_level();
    if (0 < (int)uVar5) {
      uVar5 = fprintf(stderr,"[GOC-E] generate_addr str_addr_id:%s%s",(char *)local_88,"\n");
    }
    iVar4 = 0;
    do {
      if (3 < iVar4) {
        g_serverBt_addr._0_1_ = 2;
        g_serverBt_addr._1_1_ = 0xd;
        g_serverBt_addr._2_1_ = local_90[3];
        g_serverBt_addr._3_1_ = local_90[2];
        g_serverBt_addr._4_1_ = local_90[1];
        g_serverBt_addr._5_1_ = local_90[0];
        iVar4 = driver_get_log_level(uVar5);
        if (iVar4 < 1) {
          return;
        }
        fprintf(stderr,"[GOC-E] addr sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s",
                (uint)(byte)g_serverBt_addr,(uint)g_serverBt_addr._1_1_,(uint)g_serverBt_addr._2_1_,
                (uint)g_serverBt_addr._3_1_,(uint)g_serverBt_addr._4_1_,(uint)g_serverBt_addr._5_1_,
                (uint)g_serverBt_addr._6_1_,(uint)g_serverBt_addr._7_1_,"\n");
        return;
      }
      sVar6 = strlen((char *)local_88);
      bVar1 = local_90[sVar6 + 6];
      uVar8 = (uint)bVar1;
      uVar9 = uVar8 - 0x61 & 0xff;
      if (uVar9 < 6) {
        bVar3 = true;
      }
      else if ((uVar8 - 0x41 & 0xff) < 6) {
        bVar3 = true;
      }
      else if ((uVar8 - 0x30 & 0xff) < 10) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        bVar2 = local_90[sVar6 + 7];
        if ((byte)(bVar2 + 0x9f) < 6) {
          bVar3 = true;
        }
        else if ((byte)(bVar2 + 0xbf) < 6) {
          bVar3 = true;
        }
        else if ((byte)(bVar2 - 0x30) < 10) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (!bVar3) goto LAB_0001c668;
        uVar5 = strtoul((char *)(local_90 + sVar6 + 6),(char **)0x0,0x10);
        local_90[iVar4] = (byte)uVar5;
      }
      else {
LAB_0001c668:
        if (uVar9 < 6) {
          bVar3 = true;
        }
        else if ((uVar8 - 0x41 & 0xff) < 6) {
          bVar3 = true;
        }
        else if ((uVar8 - 0x30 & 0xff) < 10) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (bVar3) {
          local_92 = 0;
          local_94 = (ushort)bVar1;
          uVar5 = strtoul((char *)&local_94,(char **)0x0,0x10);
          uVar5 = uVar5 << 4;
          local_90[iVar4] = (byte)uVar5;
        }
        else {
          uVar5 = uVar8 * -0x33333333;
          local_90[iVar4] = (bVar1 - ((char)(uVar8 / 10) * '\b' + (char)(uVar8 / 10 << 1))) * '\x10'
          ;
        }
        bVar1 = local_90[sVar6 + 7];
        uVar8 = (uint)bVar1;
        if ((uVar8 - 0x61 & 0xff) < 6) {
          bVar3 = true;
        }
        else if ((uVar8 - 0x41 & 0xff) < 6) {
          bVar3 = true;
        }
        else if ((uVar8 - 0x30 & 0xff) < 10) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (bVar3) {
          local_92 = 0;
          local_94 = (ushort)bVar1;
          uVar5 = strtoul((char *)&local_94,(char **)0x0,0x10);
          uVar5 = uVar5 + local_90[iVar4];
          local_90[iVar4] = (byte)uVar5;
        }
        else {
          local_90[iVar4] =
               (bVar1 - ((char)(uVar8 / 10) * '\b' + (char)(uVar8 / 10 << 1))) + local_90[iVar4];
        }
      }
      local_90[sVar6 + 6] = 0;
      iVar4 = iVar4 + 1;
    } while( true );
  }
  iVar4 = access("/sys/block/mmcblk0/device/cid",0);
  if (iVar4 == 0) {
    iVar4 = driver_get_log_level();
    if (iVar4 < 1) {
      __file = "/sys/block/mmcblk0/device/cid";
    }
    else {
      fprintf(stderr,"[GOC-E] get find addr file%s","\n");
      __file = "/sys/block/mmcblk0/device/cid";
    }
  }
  else {
    iVar4 = access("/sys/block/mmcblk1/device/cid",0);
    if (iVar4 == 0) {
      iVar4 = driver_get_log_level();
      if (iVar4 < 1) {
        __file = "/sys/block/mmcblk1/device/cid";
      }
      else {
        fprintf(stderr,"[GOC-E] find addr file 1%s","\n");
        __file = "/sys/block/mmcblk1/device/cid";
      }
    }
    else {
      iVar4 = access("/sys/block/mmcblk2/device/cid",0);
      if (iVar4 == 0) {
        iVar4 = driver_get_log_level();
        if (iVar4 < 1) {
          __file = "/sys/block/mmcblk2/device/cid";
        }
        else {
          fprintf(stderr,"[GOC-E] find addr file 2%s","\n");
          __file = "/sys/block/mmcblk2/device/cid";
        }
      }
      else {
        iVar4 = access("/sys/block/mmcblk3/device/cid",0);
        if (iVar4 != 0) {
          return;
        }
        iVar4 = driver_get_log_level();
        if (iVar4 < 1) {
          __file = "/sys/block/mmcblk3/device/cid";
        }
        else {
          fprintf(stderr,"[GOC-E] find addr file 3%s","\n");
          __file = "/sys/block/mmcblk3/device/cid";
        }
      }
    }
  }
  iVar4 = open(__file,0);
  if ((iVar4 == -1) && (iVar7 = driver_get_log_level(), 0 < iVar7)) {
    fprintf(stderr,"[GOC-E] open file error7\n%s","");
  }
  read(iVar4,acStack_7d + 1,100);
  close(iVar4);
  sVar6 = strlen(acStack_7d + 1);
  if (0x58 < sVar6 - 2) {
    iVar4 = driver_get_log_level();
    if (iVar4 < 1) {
      return;
    }
    fprintf(stderr,"[GOC-E] _addr_cid len:%d%s",sVar6,"\n");
    return;
  }
  if (acStack_7d[sVar6] == '\n') {
    acStack_7d[sVar6] = '\0';
  }
  if ((int)sVar6 < 8) {
    iVar4 = driver_get_log_level();
    if (iVar4 < 1) {
      return;
    }
    fprintf(stderr,"[GOC-E] addr id too small%s","\n");
    return;
  }
  local_80 = 0;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  local_88[0] = local_68;
  local_88[1] = uStack_64;
  for (iVar4 = 0; iVar4 < 4; iVar4 = iVar4 + 1) {
    sVar6 = strlen((char *)local_88);
    uVar5 = strtoul((char *)((int)local_88 + (sVar6 - 2)),(char **)0x0,0x10);
    local_90[iVar4] = (byte)uVar5;
    *(char *)((int)local_88 + (sVar6 - 2)) = '\0';
  }
  iVar4 = get_enc_pwdtype();
  if (iVar4 == 0xae) {
    g_serverBt_addr._0_1_ = 0;
    g_serverBt_addr._2_1_ = local_90[3];
    g_serverBt_addr._3_1_ = local_90[2];
    g_serverBt_addr._4_1_ = local_90[1];
    g_serverBt_addr._5_1_ = local_90[0];
    goto LAB_0001cb46;
  }
  iVar4 = get_enc_pwdtype();
  if (iVar4 == 0xaa) {
    g_serverBt_addr._0_1_ = 0;
    g_serverBt_addr._2_1_ = local_90[3];
    g_serverBt_addr._3_1_ = local_90[2];
    g_serverBt_addr._4_1_ = local_90[1];
    g_serverBt_addr._5_1_ = local_90[0];
    goto LAB_0001cb46;
  }
  iVar4 = get_enc_pwdtype();
  if (iVar4 == 0xb2) {
    g_serverBt_addr._0_1_ = 0;
    g_serverBt_addr._2_1_ = local_90[3];
    g_serverBt_addr._3_1_ = local_90[2];
    g_serverBt_addr._4_1_ = local_90[1];
    g_serverBt_addr._5_1_ = local_90[0];
    goto LAB_0001cb46;
  }
  iVar4 = driver_get_module();
  if (iVar4 < 0x8208) {
    if (iVar4 < 0x8201) {
      if (iVar4 < 0x800b) {
        if (iVar4 < 0x8009) {
          if (iVar4 < 0x8000) goto LAB_0001caf2;
          if (iVar4 < 0x8003) {
LAB_0001cac2:
            iVar4 = 1;
          }
          else {
            if (iVar4 < 0x8007) goto LAB_0001caf2;
LAB_0001cac6:
            iVar4 = 2;
          }
        }
        else {
          iVar4 = 4;
        }
      }
      else if (iVar4 == 0x800e) {
        iVar4 = 2;
      }
      else if (iVar4 < 0x800f) {
        if (iVar4 == 0x800c) goto LAB_0001cac2;
        if (iVar4 != 0x800d) goto LAB_0001caf2;
        iVar4 = 2;
      }
      else if (iVar4 == 0x80f1) {
        iVar4 = 7;
      }
      else {
        if (iVar4 != 0x8102) {
          if (iVar4 == 0x800f) goto LAB_0001cac6;
          goto LAB_0001caf2;
        }
        iVar4 = 8;
      }
    }
    else {
      iVar4 = 3;
    }
  }
  else if (iVar4 < 0x8416) {
    if (iVar4 < 0x8414) {
      if (0x8300 < iVar4) {
        if (iVar4 < 0x8304) {
          iVar4 = 6;
          goto LAB_0001caf8;
        }
        if (iVar4 - 0x8410U < 3) goto LAB_0001cad6;
      }
LAB_0001caf2:
      iVar4 = 0;
    }
    else {
      iVar4 = 5;
    }
  }
  else if (iVar4 == 0x8601) {
    iVar4 = 9;
  }
  else if (iVar4 < 0x8602) {
    if (iVar4 != 0x8416) {
      if (iVar4 == 0x8501) goto LAB_0001cac2;
      goto LAB_0001caf2;
    }
LAB_0001cad6:
    iVar4 = 5;
  }
  else {
    if (1 < iVar4 - 0x8701U) goto LAB_0001caf2;
    iVar4 = 10;
  }
LAB_0001caf8:
  if (iVar4 == 5) {
    g_serverBt_addr._0_1_ = 2;
    g_serverBt_addr._2_1_ = local_90[3];
    g_serverBt_addr._3_1_ = local_90[2];
    g_serverBt_addr._4_1_ = local_90[1];
    g_serverBt_addr._5_1_ = local_90[0];
  }
  else {
    g_serverBt_addr._0_1_ = 2;
    g_serverBt_addr._2_1_ = local_90[3];
    g_serverBt_addr._3_1_ = local_90[2];
    g_serverBt_addr._4_1_ = local_90[1];
    g_serverBt_addr._5_1_ = local_90[0];
  }
LAB_0001cb46:
  g_serverBt_addr._1_1_ = 0xd;
  iVar4 = driver_get_log_level();
  if (0 < iVar4) {
    fprintf(stderr,"[GOC-E] qcom not used,local address:%02x %02x %02x %02x %02x %02x %02x %02x %s",
            (uint)(byte)g_serverBt_addr,(uint)g_serverBt_addr._1_1_,(uint)g_serverBt_addr._2_1_,
            (uint)g_serverBt_addr._3_1_,(uint)g_serverBt_addr._4_1_,(uint)g_serverBt_addr._5_1_,
            (uint)g_serverBt_addr._6_1_,(uint)g_serverBt_addr._7_1_,"\n");
  }
  return;
}
