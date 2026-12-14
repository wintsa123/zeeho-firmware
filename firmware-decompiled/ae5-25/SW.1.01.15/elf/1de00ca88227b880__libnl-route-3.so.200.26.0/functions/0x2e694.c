// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、rtnl_link_alloc、nlmsg_valid_hdr、nlmsg_data、FUN_0002d008，使用字符串 "DBG<3>%20s:%-4u %s: IFLA_AF_SPEC parsing not …"，并访问全局量 LAB_0002e962，根据条件分支处理。
// 名称：FUN_0002e694
// 地址：0x2e694
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0002e694(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint param5;
  undefined4 local_248;
  int local_244;
  int local_240;
  int iStack_23c;
  int local_238;
  undefined1 auStack_230 [48];
  int local_200;
  int local_1e8;
  int local_1dc;
  int local_1d8;
  int local_1c8;
  int local_1c4;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1a8;
  int local_1a0;
  int local_198;
  int local_190;
  int local_18c;
  undefined1 auStack_160 [72];
  undefined4 local_118;
  undefined2 local_114;

  memcpy(auStack_160,rtln_link_policy,0x138);
  iVar1 = rtnl_link_alloc();
  if (iVar1 == 0) {
    iVar2 = -5;
    piVar4 = (int *)0x0;
    goto LAB_0002e962;
  }
  *(uint *)(iVar1 + 0x14) = (uint)*(ushort *)(param_3 + 4);
  iVar2 = nlmsg_valid_hdr(param_3,0x10);
  if (iVar2 == 0) {
    iVar2 = -0x15;
    piVar4 = (int *)0x0;
    goto LAB_0002e962;
  }
  pbVar3 = (byte *)nlmsg_data(param_3);
  uVar8 = *(undefined4 *)(pbVar3 + 4);
  param5 = (uint)*pbVar3;
  *(uint *)(iVar1 + 0x3c) = (uint)*(ushort *)(pbVar3 + 2);
  *(undefined4 *)(iVar1 + 0x40) = uVar8;
  uVar10 = *(undefined4 *)(pbVar3 + 8);
  uVar8 = *(undefined4 *)(pbVar3 + 0xc);
  *(undefined8 *)(iVar1 + 0x20) = 0xbe00;
  *(uint *)(iVar1 + 0x38) = param5;
  *(undefined4 *)(iVar1 + 0x44) = uVar10;
  *(undefined4 *)(iVar1 + 0x48) = uVar8;
  piVar4 = (int *)FUN_0002d008(iVar1,param5);
  if (piVar4 != (int *)0x0) {
    puVar9 = (undefined4 *)piVar4[2];
    if (puVar9 != (undefined4 *)0x0) {
      local_118 = *puVar9;
      local_114 = *(undefined2 *)(puVar9 + 1);
    }
    *(int **)(iVar1 + 0x3a4) = piVar4;
  }
  iVar2 = nlmsg_parse(param_3,0x10,auStack_230,0x33,auStack_160);
  if ((iVar2 < 0) || (iVar2 = rtnl_link_info_parse(iVar1,auStack_230), iVar2 < 0))
  goto LAB_0002e962;
  if (local_1dc != 0) {
    iVar2 = nla_get_u32();
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x100000;
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
    *(int *)(iVar1 + 0x2b4) = iVar2;
    if ((iVar2 != 0) && (local_1d8 != 0)) {
      iVar2 = FUN_0003bb40(iVar1,auStack_230);
      if (iVar2 < 0) goto LAB_0002e962;
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
      *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 2;
    }
  }
  piVar7 = piVar4;
  if (local_1e8 == 0) goto LAB_0002e804;
  iVar2 = nla_parse_nested(&local_248,5,local_1e8,&DAT_00070fa0);
  if (iVar2 < 0) goto LAB_0002e962;
  if (local_244 != 0) {
    uVar8 = nla_get_string();
    iVar2 = rtnl_link_set_type(iVar1,uVar8);
    if (iVar2 < 0) goto LAB_0002e962;
    piVar5 = (int *)nl_str2af(uVar8);
    piVar6 = piVar5;
    if (-1 < (int)piVar5) {
      piVar6 = piVar4;
    }
    if ((piVar6 == (int *)0x0) && (piVar7 = (int *)FUN_0002d008(iVar1,piVar5), piVar7 != (int *)0x0)
       ) {
      if (piVar7[2] != 0) {
        local_200 = piVar7[2];
      }
      *(int **)(iVar1 + 0x38) = piVar5;
      *(int **)(iVar1 + 0x3a4) = piVar7;
    }
    iVar2 = rtnl_link_info_ops_lookup(uVar8);
    *(int *)(iVar1 + 0x2c4) = iVar2;
    if (((iVar2 == 0) || (*(code **)(iVar2 + 0xc) == (code *)0x0)) ||
       ((local_240 == 0 && (iStack_23c == 0)))) {
LAB_0002e7f4:
      *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x40000;
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
      goto LAB_0002e9be;
    }
    iVar2 = (**(code **)(iVar2 + 0xc))(iVar1);
    if (-1 < iVar2) goto LAB_0002e7f4;
LAB_0002e9d8:
    piVar4 = piVar7;
    goto LAB_0002e962;
  }
LAB_0002e9be:
  if (local_238 != 0) {
    uVar8 = nla_get_string();
    iVar2 = rtnl_link_set_slave_type(iVar1,uVar8);
    if (iVar2 < 0) goto LAB_0002e9d8;
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 0x80;
  }
LAB_0002e804:
  if ((local_200 != 0 && piVar7 != (int *)0x0) && ((code *)piVar7[6] != (code *)0x0)) {
    iVar2 = (*(code *)piVar7[6])
                      (iVar1,local_200,*(undefined4 *)(iVar1 + (*(int *)(iVar1 + 0x38) + 0xb2) * 4))
    ;
    if (iVar2 < 0) goto LAB_0002e9d8;
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x4000000;
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
  }
  if (local_1c8 != 0) {
    if ((piVar4 == (int *)0x0) || ((code *)piVar4[9] == (code *)0x0)) {
      if (param5 != 0) {
        if (2 < nl_debug) {
          piVar4 = __errno_location();
          iVar2 = *piVar4;
          fprintf(stderr,"DBG<3>%20s:%-4u %s: IFLA_AF_SPEC parsing not implemented for family %d\n",
                  "lib/route/link.c",0x2e0,"link_msg_parser",param5);
          *piVar4 = iVar2;
        }
        goto LAB_0002e864;
      }
      uVar8 = nla_data(local_1c8);
      local_248 = nla_len(local_1c8);
      piVar4 = piVar7;
      while (iVar2 = nla_ok(uVar8,local_248), iVar2 != 0) {
        uVar10 = nla_type(uVar8);
        piVar4 = (int *)FUN_0002d008(iVar1,uVar10);
        if ((piVar4 != (int *)0x0) && (piVar4[7] != 0)) {
          iVar2 = nla_type(uVar8);
          iVar2 = (*(code *)piVar4[7])(iVar1,uVar8,*(undefined4 *)(iVar1 + (iVar2 + 0xb2) * 4));
          if (iVar2 < 0) goto LAB_0002e962;
        }
        uVar8 = nla_next(uVar8,&local_248);
      }
    }
    else {
      iVar2 = (*(code *)piVar4[9])(iVar1,local_1c8,*(undefined4 *)(iVar1 + (*piVar4 + 0xb2) * 4));
      piVar4 = piVar7;
      if (iVar2 < 0) goto LAB_0002e9d8;
    }
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x8000000;
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
    piVar7 = piVar4;
  }
LAB_0002e864:
  piVar4 = piVar7;
  if (local_1b8 != 0) {
    uVar8 = nla_get_u32();
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x200000;
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(iVar1 + 900) = uVar8;
  }
  if (local_1b4 != 0) {
    uVar8 = nla_get_u32();
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x400000;
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(iVar1 + 0x388) = uVar8;
  }
  if (local_1b0 != 0) {
    uVar8 = nla_get_u32();
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x800000;
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(iVar1 + 0x38c) = uVar8;
  }
  if (local_190 != 0) {
    uVar8 = nla_get_u32();
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 0x20;
    *(undefined4 *)(iVar1 + 0x390) = uVar8;
  }
  if (local_18c != 0) {
    uVar8 = nla_get_u32();
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 0x40;
    *(undefined4 *)(iVar1 + 0x394) = uVar8;
  }
  if (local_1c4 != 0) {
    uVar8 = nla_get_u32();
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x1000000;
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(iVar1 + 0x398) = uVar8;
  }
  if (local_1a8 == 0) {
LAB_0002e91a:
    if (local_198 != 0) {
      nla_strlcpy(iVar1 + 0x3ac,local_198,0x10);
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
      *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 8;
    }
    if (local_1a0 != 0) {
      iVar2 = nl_data_alloc_attr();
      *(int *)(iVar1 + 0x3bc) = iVar2;
      if (iVar2 == 0) goto LAB_0002eac4;
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
      *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 0x10;
    }
    iVar2 = (*(code *)*param_4)(iVar1);
  }
  else {
    iVar2 = nl_data_alloc_attr();
    *(int *)(iVar1 + 0x3a8) = iVar2;
    if (iVar2 != 0) {
      *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x10000000;
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
      goto LAB_0002e91a;
    }
LAB_0002eac4:
    iVar2 = -5;
  }
LAB_0002e962:
  rtnl_link_af_ops_put(piVar4);
  rtnl_link_put(iVar1);
  return iVar2;
}
