// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5f0f0、FUN_ram_02d58ce8、FUN_ram_02d54ee6、FUN_ram_02d58ca2、FUN_ram_02d54eda，使用字符串 "[UOP] : DVD_IF_MODULE_NOT_INITIALIZED "，并访问全局量 LAB_ram_02d608c8，按多分支选择处理路径。
// 名称：FUN_ram_02d60818
// 地址：0x2d60818
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d60818(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 local_33;
  byte local_32;
  char local_31;
  char local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  char local_2c [2];
  char local_2a;

  local_33 = 0;
  local_32 = 0;
  local_31 = '\0';
  iVar1 = FUN_ram_02d5f0f0();
  if (iVar1 != 0) {
    return -3;
  }
  local_2f = '\0';
  local_2e = '\0';
  local_2d = '\0';
  local_30 = '\0';
  iVar1 = FUN_ram_02d58ce8();
  if (iVar1 < 0) {
LAB_ram_02d608c8:
    pcVar3 = "[UOP] : DVD_IF_MODULE_NOT_INITIALIZED\n";
    goto LAB_ram_02d60882;
  }
  iVar2 = FUN_ram_02d54ee6(local_2c);
  if (iVar2 < 0) {
    return -3;
  }
  if (local_2c[0] != '\0') {
    if (local_2c[0] == '\x01') {
      return 4;
    }
    return -3;
  }
  iVar2 = FUN_ram_02d58ca2(&local_30);
  if (iVar2 < 0) {
    pcVar3 = "[UOP] : GCU DVD_IF_MODULE_NOT_INITIALIZED\n";
    goto LAB_ram_02d60882;
  }
  if (local_30 == '\x01') {
    pcVar3 = "[UOP] : GCU DVD_IF_WARNING_SYSTEM_BUSY\n";
    goto LAB_ram_02d608ee;
  }
  if (param_1 - 0x12U < 4) {
    iVar2 = FUN_ram_02d54eda(&local_2d);
    if (-1 < iVar2) {
      if (local_2d != '\x01') goto LAB_ram_02d608ba;
LAB_ram_02d608e6:
      pcVar3 = "[UOP] : PGC DVD_IF_WARNING_SYSTEM_BUSY\n";
      goto LAB_ram_02d608ee;
    }
LAB_ram_02d6090a:
    pcVar3 = "[UOP] : PGC DVD_IF_MODULE_NOT_INITIALIZED\n";
LAB_ram_02d60882:
    FUN_ram_02e6869e(pcVar3);
    return -3;
  }
  iVar2 = FUN_ram_02d54ece(&local_2f);
  if (iVar2 < 0) goto LAB_ram_02d6090a;
  if (local_2f == '\x01') goto LAB_ram_02d608e6;
  if ((param_1 != 6) && (param_1 != 0)) {
    iVar2 = FUN_ram_02d54ec2(&local_2e);
    if (iVar2 < 0) goto LAB_ram_02d6090a;
    if (local_2e == '\x01') {
      pcVar3 = "[UOP] : PE DVD_IF_WARNING_SYSTEM_BUSY\n";
      goto LAB_ram_02d608ee;
    }
  }
LAB_ram_02d608ba:
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d6073a(param_1,param_2);
    if (iVar1 == 1) goto LAB_ram_02d60bf4;
    if (iVar1 == 2) {
      return 4;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = FUN_ram_02d58ce8();
  if (((iVar1 < 0) || (iVar2 = FUN_ram_02d58cdc(&local_33,&local_32), iVar2 < 0)) ||
     (iVar2 = FUN_ram_02d5edde(local_2c), iVar2 < 0)) goto LAB_ram_02d608c8;
  switch(param_1) {
  case 0:
    if (iVar1 != 0) break;
    if (2 < local_32 - 2) goto switchD_ram_02d60976_default;
    goto LAB_ram_02d60aac;
  case 1:
    if (local_32 != 4) goto switchD_ram_02d60976_default;
    goto LAB_ram_02d60b1e;
  case 2:
    if ((local_32 != 1) && (local_32 != 4)) goto switchD_ram_02d60976_default;
    iVar1 = FUN_ram_02d5b8ae(0,0);
    if ((iVar1 != 0) && (iVar1 != 3)) goto LAB_ram_02d60bda;
    if ((local_2a == '\0') || (iVar1 == 0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    iVar1 = FUN_ram_02d54e6e(uVar4,0);
    goto LAB_ram_02d60bca;
  case 3:
  case 0x10:
    if (2 < local_32 - 2) goto switchD_ram_02d60976_default;
    if (param_1 != 3) goto LAB_ram_02d60b52;
    iVar1 = FUN_ram_02d54cde(0,0);
    if (iVar1 != 3) {
      if (iVar1 == 4) {
        iVar1 = FUN_ram_02d6073a(0xf,1);
        if (iVar1 != 0) goto switchD_ram_02d60976_default;
        iVar1 = FUN_ram_02d5a9e6(1,0);
        goto LAB_ram_02d60bda;
      }
      goto LAB_ram_02d60bca;
    }
    goto LAB_ram_02d60b68;
  case 4:
    goto switchD_ram_02d60976_caseD_4;
  case 5:
  case 6:
  case 7:
  case 10:
  case 0xb:
  case 0x21:
    if ((local_32 != 4) && ((FUN_ram_02d5e178(&local_31), 1 < local_32 - 2 || (local_31 != '\0'))))
    goto switchD_ram_02d60976_default;
    goto LAB_ram_02d60b52;
  case 8:
  case 9:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x25:
    if (2 < local_32 - 2) goto switchD_ram_02d60976_default;
    goto LAB_ram_02d60b52;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x24:
    if (2 < local_32 - 2) goto switchD_ram_02d60976_caseD_1c;
    goto switchD_ram_02d60976_caseD_4;
  case 0xf:
    if (param_2 != 0) {
      if (4 < param_2 - 1U) goto switchD_ram_02d60976_default;
      if (2 < local_32 - 2) goto switchD_ram_02d60976_caseD_18;
    }
    break;
  case 0x11:
    if (1 < local_32 - 2) goto switchD_ram_02d60976_default;
    break;
  case 0x18:
switchD_ram_02d60976_caseD_18:
    if (iVar1 == 0) goto switchD_ram_02d60976_default;
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1e:
  case 0x1f:
  case 0x23:
    if ((2 < local_32 - 2) && (iVar1 == 0)) goto switchD_ram_02d60976_default;
LAB_ram_02d60b52:
    if (param_1 == 0x10) {
      iVar1 = FUN_ram_02d54cde(0,0);
      if (iVar1 != 3) {
        if (iVar1 == 4) goto switchD_ram_02d60976_default;
        goto LAB_ram_02d60bca;
      }
LAB_ram_02d60b68:
      iVar1 = FUN_ram_02d5af54(0,0);
      goto LAB_ram_02d60bda;
    }
    if (param_1 != 0) {
LAB_ram_02d60bb4:
      iVar1 = (*(code *)(&PTR_FUN_ram_02d54d0e_ram_02e947e8)[param_1])
                        (param_2,param_3,(&PTR_FUN_ram_02d54d0e_ram_02e947e8)[param_1]);
LAB_ram_02d60bca:
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar1 == 1) goto switchD_ram_02d60976_default;
      if (iVar1 != 2) {
        if (iVar1 == 7) goto LAB_ram_02d60bf4;
        goto LAB_ram_02d60bdc;
      }
      goto LAB_ram_02d60c16;
    }
LAB_ram_02d60aac:
    iVar1 = FUN_ram_02d54cd2(&local_2f);
    if (iVar1 == 0) {
      FUN_ram_02d54f0a(&local_2e);
    }
    if (local_2f != '\0') {
      if ((local_2f == '\x01') && (FUN_ram_02d54fd6(&local_2d), local_2d == '\x02'))
      goto switchD_ram_02d60976_default;
LAB_ram_02d60baa:
      iVar1 = FUN_ram_02d54d0e(0,0);
      goto LAB_ram_02d60bca;
    }
    iVar1 = FUN_ram_02d5eda6();
    if (iVar1 == 0) {
      if (local_2e != '\0') goto LAB_ram_02d60b68;
      goto LAB_ram_02d60baa;
    }
    iVar1 = -9;
    goto LAB_ram_02d60c22;
  case 0x1c:
  case 0x1d:
switchD_ram_02d60976_caseD_1c:
    if (iVar1 == 0) goto switchD_ram_02d60976_default;
switchD_ram_02d60976_caseD_4:
    if (param_1 != 1) break;
LAB_ram_02d60b1e:
    iVar1 = FUN_ram_02d5b988(0,0);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d54e62(param_2,0);
      goto LAB_ram_02d60bca;
    }
    goto LAB_ram_02d60bdc;
  case 0x20:
    if ((local_32 != 4) && ((FUN_ram_02d5e178(&local_31), 1 < local_32 - 2 || (local_31 != '\0'))))
    goto switchD_ram_02d60976_default;
    goto LAB_ram_02d60bb4;
  case 0x22:
    if (local_32 - 2 < 2) goto switchD_ram_02d60976_default;
    goto LAB_ram_02d60bb4;
  default:
    goto switchD_ram_02d60976_default;
  }
  iVar1 = (*(code *)(&PTR_FUN_ram_02d5b234_ram_02e94884)[param_1])
                    (param_2,param_3,(&PTR_FUN_ram_02d5b234_ram_02e94884)[param_1]);
LAB_ram_02d60bda:
  if (iVar1 == 0) {
    return 0;
  }
LAB_ram_02d60bdc:
  if (iVar1 == 1) {
switchD_ram_02d60976_default:
    FUN_ram_02e6869e("[UOP] : DVD_IF_WARNING_CMD_INVALID \n");
    return 1;
  }
  if (iVar1 == 2) {
LAB_ram_02d60bf4:
    FUN_ram_02e6869e("[UOP] : DVD_IF_WARNING_CMD_PROHIBITED\n");
    return 2;
  }
  if (iVar1 == 3) {
    pcVar3 = "[UOP] : DVD_IF_WARNING_PARAMETER_INVALID\n";
  }
  else {
    if (iVar1 == 4) {
LAB_ram_02d60c16:
      pcVar3 = "[UOP] : DVD_IF_WARNING_SYSTEM_BUSY\n";
LAB_ram_02d608ee:
      FUN_ram_02e6869e(pcVar3);
      return 4;
    }
LAB_ram_02d60c22:
    pcVar3 = "[UOP] : ERR\n";
  }
  FUN_ram_02e6869e(pcVar3);
  return iVar1;
}
