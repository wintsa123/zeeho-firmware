// 功能：实现 cfg_parameter_88xx：处理相关业务逻辑；调用 event、idle、smart_malloc_88xx、reset_ofld_feature_88xx、dl_rsvd_page_88xx，使用字符串 "[TRACE]Wait event(para) "，并访问全局量 LAB_000bf864，按多分支选择处理路径。
// 名称：cfg_parameter_88xx
// 地址：0xbf438
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int cfg_parameter_88xx(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (1 < *(int *)(param_1 + 0x1d0) - 1U) {
    return 0x54;
  }
  if (*(ushort *)(param_1 + 0x144) < 4) {
    return 0x60;
  }
  if (*(int *)(param_1 + 0x15c) == 2) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]Wait event(para)\n");
    return 0x43;
  }
  if (*(int *)(param_1 + 0x158) != 0 && *(int *)(param_1 + 0x158) != 3) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]Not idle(para)\n");
    return 0x43;
  }
  *(undefined4 *)(param_1 + 0x15c) = 1;
  if (*(int *)(param_1 + 0x58) == 0) {
    if (param_3 == 1) {
      uVar3 = *(uint *)(param_1 + 0x10c);
    }
    else {
      uVar3 = 0x800;
    }
    uVar6 = *(uint *)(param_1 + 0x110);
    if (uVar3 <= *(uint *)(param_1 + 0x110)) {
      uVar6 = uVar3;
    }
    *(uint *)(param_1 + 0x54) = uVar6;
    iVar8 = smart_malloc_88xx(param_1,uVar6,(uint *)(param_1 + 0x54));
    *(int *)(param_1 + 0x58) = iVar8;
    if (iVar8 == 0) {
      iVar8 = 4;
      goto LAB_000bf864;
    }
    (**(code **)(*(int *)(param_1 + 300) + 0x54))
              (*(undefined4 *)(param_1 + 0x120),iVar8,0,*(undefined4 *)(param_1 + 0x54));
    *(char *)(param_1 + 0x74) = (char)param_3;
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  iVar8 = *(int *)(param_1 + 0x158);
  if ((iVar8 != 2 && (iVar8 != 0 && iVar8 != 3)) || (iVar8 == 2)) {
    (**(code **)(*(int *)(param_1 + 300) + 0x48))
              (*(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x58),
               *(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    iVar8 = 0x44;
    goto LAB_000bf864;
  }
  *(undefined4 *)(param_1 + 0x158) = 3;
  puVar5 = *(uint **)(param_1 + 0x5c);
  uVar3 = *puVar5;
  *puVar5 = uVar3 & 0xffffff00 | 0xc;
  uVar6 = (*param_2 & 0x7f) << 8;
  *puVar5 = uVar6 | uVar3 & 0xffff8000 | 0xc;
  uVar9 = *param_2;
  if (uVar9 < 0x12) {
    if (uVar9 < 4) {
switchD_000bf4d2_caseD_b:
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]cmd id!!\n");
    }
    else {
      switch(uVar9) {
      case 4:
      case 5:
      case 6:
      case 8:
      case 9:
      case 10:
        uVar9 = (uint)(ushort)param_2[3] << 0x10;
        *puVar5 = uVar6 | uVar3 & 0x8000 | uVar9 | 0xc;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
        *puVar5 = uVar6 | uVar9 | 0xc | (uint)(ushort)((ushort)*(byte *)((int)param_2 + 0xe) << 0xf)
        ;
        *(uint *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + param_2[1];
        *(uint *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + (uint)(ushort)param_2[3];
        break;
      case 7:
        uVar9 = (uint)(byte)param_2[3] << 0x10;
        *puVar5 = uVar6 | uVar3 & 0xff008000 | uVar9 | 0xc;
        uVar1 = (uint)*(byte *)((int)param_2 + 0xe) << 0x18;
        *puVar5 = uVar6 | uVar3 & 0x8000 | uVar9 | 0xc | uVar1;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
        *puVar5 = uVar6 | uVar9 | 0xc | uVar1 |
                  (uint)(ushort)((ushort)*(byte *)((int)param_2 + 0xd) << 0xf);
        *(uint *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + param_2[1];
        *(uint *)(param_1 + 0x68) =
             *(int *)(param_1 + 0x68) +
             (uint)CONCAT11(*(undefined1 *)((int)param_2 + 0xe),(char)param_2[3]);
        break;
      default:
        goto switchD_000bf4d2_caseD_b;
      case 0x10:
      case 0x11:
        *puVar5 = uVar6 | uVar3 & 0x8000 | (uint)(ushort)param_2[3] << 0x10 | 0xc;
      }
    }
    if (*param_2 == 0xff) {
      bVar2 = false;
    }
    else {
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 0xc;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -0xc;
      bVar2 = false;
    }
  }
  else {
    if (uVar9 != 0xff) goto switchD_000bf4d2_caseD_b;
    bVar2 = true;
  }
  bVar7 = (bool)(bVar2 ^ 1);
  if (*(int *)(param_1 + 100) - (uint)*(byte *)(param_1 + 0xda) < 0xd) {
    bVar7 = false;
  }
  if (bVar7) {
    return 0;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x48))
              (*(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x58),
               *(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]param num = 0!!\n");
    *(undefined4 *)(param_1 + 0x15c) = 4;
    (**(code **)(*(int *)(param_1 + 300) + 0x74))(*(undefined4 *)(param_1 + 0x120),0,4,0,0);
    reset_ofld_feature_88xx(param_1,0);
    return 0;
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_40 = 0;
  uVar3 = *(uint *)(param_1 + 0x158);
  if ((uVar3 == 2 || (uVar3 == 0 || uVar3 == 3)) && ((uVar3 & 0xfffffffd) != 0)) {
    *(undefined4 *)(param_1 + 0x158) = 2;
    *(undefined4 *)(param_1 + 0x15c) = 2;
    if (*(char *)(param_1 + 0x74) == '\x01') {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined2 *)(param_1 + 0x1fe);
    }
    iVar8 = dl_rsvd_page_88xx(param_1,uVar4,*(undefined4 *)(param_1 + 0x58),
                              *(int *)(param_1 + 0x60) * 0xc);
    if (iVar8 == 0) {
      uVar3 = CONCAT22(local_30._2_2_,*(undefined2 *)(param_1 + 0x60));
      if (*(char *)(param_1 + 0x74) == '\x01') {
        local_30 = uVar3 & 0xffffff | 0x10000;
      }
      else {
        local_30 = uVar3 & 0xfeffff |
                   ((uint)*(ushort *)(param_1 + 0x1fe) - (uint)*(ushort *)(param_1 + 0x1fa)) *
                   0x1000000;
      }
      local_3e = 8;
      local_3c = 4;
      local_3a = 1;
      set_h2c_pkt_hdr_88xx(param_1,&local_38,&local_3e,&local_40);
      *(undefined2 *)(param_1 + 0x162) = local_40;
      iVar8 = send_h2c_pkt_88xx(param_1,&local_38);
      if (iVar8 != 0) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send h2c!!\n");
        reset_ofld_feature_88xx(param_1,0);
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]dl rsvd pg!!\n");
    }
    (**(code **)(*(int *)(param_1 + 300) + 0x48))
              (*(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x58),
               *(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    iVar10 = *(int *)(param_1 + 0x158);
    if ((iVar10 != 2 && (iVar10 != 0 && iVar10 != 3)) || (iVar10 == 3)) goto LAB_000bf824;
    *(undefined4 *)(param_1 + 0x158) = 0;
    if (iVar8 == 0) {
      if (bVar2) {
        return 0;
      }
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]send h2c-buf full\n");
      return 0x4d;
    }
  }
  else {
LAB_000bf824:
    iVar8 = 0x44;
    if (*(int *)(param_1 + 0x58) == 0) goto LAB_000bf864;
    (**(code **)(*(int *)(param_1 + 300) + 0x48))
              (*(undefined4 *)(param_1 + 0x120),*(int *)(param_1 + 0x58),
               *(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    iVar8 = 0x44;
  }
  if (iVar8 == 0 || iVar8 == 0x4d) {
    return iVar8;
  }
LAB_000bf864:
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send param h2c\n");
  return iVar8;
}
