// 功能：网络设备 ioctl 总入口：处理 SIOCGIFCONF 枚举接口、SIOCGIFNAME 按索引查名、SIOCETHTOOL 转 ethtool、无线扩展转 wext，其余从用户态拷贝 ifreq、按权限加载模块并分派 dev_ifsioc，最后回写 ifreq。
// 名称：dev_ioctl
// 地址：0xc063980c
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_ioctl(int param_1,uint param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  size_t __n;
  uint uVar8;
  code *pcVar9;
  int *piVar10;
  undefined4 *puVar12;
  undefined4 *puVar11;
  undefined1 auStack_50 [4];
  int *piStack_4c;
  int aiStack_48 [3];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  int iStack_28;

  if (param_2 == 0x8912) {
    rtnl_lock();
    uVar8 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar8) {
      uVar8 = 0;
    }
    if (uVar8 == 0) {
      iVar2 = arm_copy_from_user(aiStack_48,param_3,8);
      iVar6 = aiStack_48[0];
      piVar3 = (int *)((8 - iVar2) + (int)aiStack_48);
      if (iVar2 != 0) goto LAB_c0639d9c;
      piStack_4c = (int *)(param_1 + 0xa0);
      piVar3 = (int *)*piStack_4c;
      iVar2 = 0;
      if (piStack_4c != piVar3) {
        do {
          puVar11 = (undefined4 *)&DAT_c084c3c0;
          do {
            puVar12 = puVar11 + 1;
            pcVar9 = (code *)*puVar11;
            if (pcVar9 != (code *)0x0) {
              if (aiStack_48[1] == 0) {
                iVar5 = (*pcVar9)(piVar3 + -0xd,0,0);
              }
              else {
                iVar5 = (*pcVar9)(piVar3 + -0xd,aiStack_48[1] + iVar2,iVar6 - iVar2);
              }
              iVar2 = iVar2 + iVar5;
              if (iVar5 < 0) goto LAB_c0639bec;
            }
            puVar11 = puVar12;
          } while (puVar12 != (undefined4 *)0xc084c46c);
          piVar3 = (int *)*piVar3;
        } while (piStack_4c != piVar3);
      }
      uVar8 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
      if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar8) {
        uVar8 = 0;
      }
      aiStack_48[0] = iVar2;
      if (uVar8 == 0) {
        iVar6 = arm_copy_to_user(param_3,aiStack_48,8);
        iVar2 = 0;
        if (iVar6 == 0) goto LAB_c0639bf0;
      }
    }
    else {
      piVar3 = aiStack_48;
      iVar2 = 8;
LAB_c0639d9c:
      __memzero(piVar3,iVar2);
    }
LAB_c0639bec:
    iVar2 = -0xe;
LAB_c0639bf0:
    rtnl_unlock();
    return iVar2;
  }
  if (param_2 == 0x8910) {
    piVar10 = *(int **)(((uint)auStack_50 & 0xffffe000) + 8);
    piVar7 = (int *)(param_3 + 0x20);
    piVar3 = piVar7;
    if (param_3 < 0xffffffe0) {
      piVar3 = (int *)((int)piVar7 + (-1 - (int)piVar10));
    }
    if (param_3 < 0xffffffe0 && piVar7 <= piVar10) {
      piVar10 = (int *)0x0;
    }
    if (piVar10 == (int *)0x0) {
      iVar2 = arm_copy_from_user(aiStack_48,param_3,0x20);
      piVar3 = aiStack_48;
      piVar7 = (int *)((0x20 - iVar2) + (int)piVar3);
      if (iVar2 == 0) {
        uStack_39 = 0;
        iVar2 = netdev_get_name(param_1,aiStack_48,uStack_38);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar8 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
        if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar8) {
          uVar8 = 0;
        }
        if (uVar8 != 0) {
          return -0xe;
        }
        iVar2 = arm_copy_to_user(param_3,aiStack_48,0x20);
        if (iVar2 == 0) {
          return 0;
        }
        return -0xe;
      }
    }
    else {
      piVar7 = aiStack_48;
      iVar2 = 0x20;
    }
    __memzero(piVar7,iVar2,piVar3);
    return -0xe;
  }
  uVar8 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
  if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar8) {
    uVar8 = 0;
  }
  if (uVar8 != 0) {
    piVar3 = aiStack_48;
    iVar2 = 0x20;
LAB_c0639caa:
    __memzero(piVar3,iVar2);
    return -0xe;
  }
  iVar2 = arm_copy_from_user(aiStack_48,param_3,0x20);
  piVar3 = (int *)((int)aiStack_48 + (0x20 - iVar2));
  if (iVar2 != 0) goto LAB_c0639caa;
  uStack_39 = 0;
  pcVar4 = strchr((char *)aiStack_48,0x3a);
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  switch(param_2) {
  case 0x8911:
  case 0x891f:
  case 0x8920:
    return -0x19;
  default:
    if ((param_2 != 0x89b1 && param_2 != 0x894a) && (0xf < param_2 - 0x89f0)) {
      if (param_2 - 0x8b00 < 0x100) {
        iVar2 = wext_handle_ioctl(param_1,aiStack_48,param_2,param_3);
        return iVar2;
      }
      return -0x19;
    }
    dev_load(param_1,aiStack_48);
    rtnl_lock();
    iVar2 = dev_ifsioc(param_1,aiStack_48,param_2);
    rtnl_unlock();
    if (iVar2 != 0) {
      return iVar2;
    }
    goto LAB_c0639b0a;
  case 0x8913:
  case 0x891d:
  case 0x8921:
  case 0x8927:
  case 0x8929:
  case 0x8933:
  case 0x8942:
  case 0x8970:
    dev_load(param_1,aiStack_48);
    iVar2 = dev_get_by_name_rcu(param_1,aiStack_48);
    if (iVar2 == 0) {
      return -0x13;
    }
    if (param_2 < 0x8943) {
      switch(param_2) {
      case 0x8913:
        uVar1 = dev_get_flags();
        uStack_38 = CONCAT22(uStack_38._2_2_,uVar1);
        break;
      default:
        goto switchD_c0639a6c_caseD_8914;
      case 0x891d:
        uStack_38 = 0;
        break;
      case 0x8921:
        uStack_38 = *(undefined4 *)(iVar2 + 0x150);
        break;
      case 0x8927:
        __n = (size_t)*(byte *)(iVar2 + 0x17f);
        if (__n == 0) {
          __memzero((int)&uStack_38 + 2,0xe);
        }
        else {
          if (0xd < __n) {
            __n = 0xe;
          }
          mmiocpy((void *)((int)&uStack_38 + 2),*(void **)(iVar2 + 0x1d8),__n);
        }
        uStack_38 = CONCAT22(uStack_38._2_2_,*(undefined2 *)(iVar2 + 0x154));
        break;
      case 0x8929:
        return -0x16;
      case 0x8933:
        uStack_38 = *(undefined4 *)(iVar2 + 0xc0);
        break;
      case 0x8942:
        uStack_38 = *(undefined4 *)(iVar2 + 0x278);
      }
    }
    else {
      if (param_2 != 0x8970) {
switchD_c0639a6c_caseD_8914:
        warn_slowpath_null("net/core/dev_ioctl.c",0xb4);
        return -0x19;
      }
      uStack_38 = *(undefined4 *)(iVar2 + 0x20);
      uStack_34 = *(undefined4 *)(iVar2 + 0x1c);
      uStack_30 = (undefined2)*(undefined4 *)(iVar2 + 0x24);
      uStack_2e = (undefined1)*(undefined4 *)(iVar2 + 0x28);
      uStack_2d = *(undefined1 *)(iVar2 + 0x14f);
      uStack_2c = *(undefined1 *)(iVar2 + 0x14e);
    }
    goto LAB_c0639afe;
  case 0x8923:
  case 0x8947:
  case 0x8948:
    iVar2 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xc);
    if (iVar2 == 0) {
      return -1;
    }
    dev_load(param_1,aiStack_48);
    rtnl_lock();
    iVar2 = dev_ifsioc(param_1,aiStack_48,param_2);
    rtnl_unlock();
    break;
  case 0x8943:
  case 0x8971:
    iVar2 = capable(0xc);
    if (iVar2 == 0) {
      return -1;
    }
  case 0x8914:
  case 0x891e:
  case 0x8922:
  case 0x8924:
  case 0x8930:
  case 0x8931:
  case 0x8932:
  case 0x8937:
  case 0x8949:
  case 0x8990:
  case 0x8991:
  case 0x8992:
  case 0x8995:
  case 0x89a2:
  case 0x89a3:
  case 0x89b0:
    iVar2 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xc);
    if (iVar2 == 0) {
      return -1;
    }
  case 0x8993:
  case 0x8994:
    dev_load(param_1,aiStack_48);
    rtnl_lock();
    iVar2 = dev_ifsioc(param_1,aiStack_48,param_2);
    rtnl_unlock();
    return iVar2;
  case 0x8946:
    dev_load(param_1,aiStack_48);
    rtnl_lock();
    iVar2 = dev_ethtool(param_1,aiStack_48);
    rtnl_unlock();
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_c0639afe:
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = ':';
  }
LAB_c0639b0a:
  uVar8 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
  if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar8) {
    uVar8 = 0;
  }
  if ((uVar8 == 0) && (iVar2 = arm_copy_to_user(param_3,aiStack_48,0x20), iVar2 == 0)) {
    return 0;
  }
  return -0xe;
}
