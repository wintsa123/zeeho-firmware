// 功能：处理 RTM_NEWTFILTER/DELTFILTER/GETTFILTER：校验 netlink 权限并解析属性，定位设备、父 qdisc 及类操作集，取出/查找 tcf_proto 链；删除时按句柄清空整链或删除单个过滤器，创建/修改时分配 tcf_proto、按 kind 查找分类器 ops（必要时 request_module cls_%s）、调用 ops->init/change 增改规则，成功后发送通知并释放类引用。
// 名称：tc_ctl_tfilter
// 地址：0xc0640930
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tc_ctl_tfilter(undefined4 param_1,uint *param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uStack_80;
  int iStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [4];
  int iStack_4c;

  if (((short)param_2[1] != 0x2e) &&
     (iVar3 = netlink_ns_capable(param_1,DAT_c082e2f8,0xc), iVar3 == 0)) {
    return -1;
  }
LAB_c064095e:
  do {
    if (*param_2 < 0x24) {
      return -0x16;
    }
    iVar3 = nla_parse(auStack_50,9,param_2 + 9,*param_2 - 0x24,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar10 = param_2[8];
    uVar8 = uVar10 & 0xffff;
    uStack_80 = uVar10 & 0xffff0000;
    if (uStack_80 == 0) {
      if ((short)param_2[1] == 0x2c) {
        if (-1 < (int)((uint)*(ushort *)((int)param_2 + 6) << 0x15)) {
          return -2;
        }
        uVar11 = 0x80000000;
      }
      else {
        if ((short)param_2[1] != 0x2d) {
          return -2;
        }
        if (uVar8 != 0) {
          return -2;
        }
        if (param_2[6] != 0) {
          return -2;
        }
        uVar11 = 0;
        if (iStack_4c != 0) {
          return -2;
        }
      }
    }
    else {
      uVar11 = uStack_80;
    }
    uVar13 = param_2[7];
    iVar3 = __dev_get_by_index(&DAT_c082e2c8,param_2[5]);
    if (iVar3 == 0) {
      return -0x13;
    }
    if (uVar13 == 0) {
      iVar3 = *(int *)(iVar3 + 0x234);
      uVar13 = *(uint *)(iVar3 + 0x20);
    }
    else {
      iVar3 = qdisc_lookup(iVar3,param_2[7] & 0xffff0000);
      if (iVar3 == 0) {
        return -0x16;
      }
    }
    iVar12 = *(int *)(*(int *)(iVar3 + 0x10) + 4);
    if (iVar12 == 0) {
      return -0x16;
    }
    if (*(code **)(iVar12 + 0x24) == (code *)0x0) {
      return -0x5f;
    }
    if ((uVar13 & 0xffff) == 0) {
      piVar5 = (int *)(**(code **)(iVar12 + 0x24))(iVar3,0);
      iVar4 = 0;
      if (piVar5 == (int *)0x0) {
        return -0x16;
      }
    }
    else {
      iVar4 = (**(code **)(iVar12 + 0x10))(iVar3,uVar13);
      if (iVar4 == 0) {
        return -2;
      }
      piVar5 = (int *)(**(code **)(iVar12 + 0x24))(iVar3,iVar4);
      if (piVar5 == (int *)0x0) goto LAB_c0640bae;
    }
    if (uVar11 == 0 && (short)param_2[1] == 0x2d) {
      piVar14 = (int *)*piVar5;
      if (piVar14 != (int *)0x0) {
        do {
          tfilter_notify_constprop_0(param_1,param_2,piVar14,0,0x2d,0);
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
      iVar9 = 0;
      tcf_destroy_chain(piVar5);
LAB_c0640ada:
      if (iVar4 == 0) {
        return iVar9;
      }
LAB_c0640adc:
      (**(code **)(iVar12 + 0x14))(iVar3,iVar4);
    }
    else {
      piVar14 = (int *)*piVar5;
      while (piVar6 = piVar14, piVar6 != (int *)0x0) {
        if (uVar11 <= (uint)piVar6[4]) {
          if (uVar11 == piVar6[4]) {
            if ((uStack_80 == 0) || (*(ushort *)(piVar6 + 3) != uVar8 && uVar8 != 0))
            goto LAB_c0640ad6;
            bVar2 = false;
            if (iStack_4c == 0) goto LAB_c0640be6;
            iVar9 = nla_strcmp(iStack_4c,piVar6[8] + 8);
            bVar2 = false;
            if (iVar9 == 0) goto LAB_c0640be6;
            goto LAB_c0640ad6;
          }
          break;
        }
        piVar5 = piVar6;
        piVar14 = (int *)*piVar6;
      }
      if (uVar8 == 0 || iStack_4c == 0) {
LAB_c0640ad6:
        iVar9 = -0x16;
        goto LAB_c0640ada;
      }
      if (((short)param_2[1] != 0x2c) || (-1 < (int)((uint)*(ushort *)((int)param_2 + 6) << 0x15)))
      goto LAB_c0640b46;
      piVar6 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      if (piVar6 == (int *)0x0) {
        iVar9 = -0x69;
        goto LAB_c0640ada;
      }
      iVar7 = tcf_proto_lookup_ops(iStack_4c);
      iVar9 = iStack_4c;
      if (iVar7 == 0) {
        if ((iStack_4c != 0) && (uVar8 = nla_strlcpy(auStack_60,iStack_4c,0x10), uVar8 < 0x10)) {
          rtnl_unlock();
          __request_module(1,"cls_%s",auStack_60);
          rtnl_lock();
          iVar9 = tcf_proto_lookup_ops(iVar9);
          if (iVar9 != 0) {
            module_put(*(undefined4 *)(iVar9 + 0x38));
            kfree(piVar6);
            if (iVar4 != 0) {
              (**(code **)(iVar12 + 0x14))(iVar3,iVar4);
            }
            goto LAB_c064095e;
          }
        }
        kfree(piVar6);
        if (iVar4 == 0) {
          return -2;
        }
        (**(code **)(iVar12 + 0x14))(iVar3,iVar4);
        return -2;
      }
      piVar6[8] = iVar7;
      *(short *)(piVar6 + 3) = (short)uVar10;
      if (uStack_80 == 0) {
        if (*piVar5 == 0) {
          uStack_80 = 0xc0000000;
        }
        else {
          uStack_80 = *(int *)(*piVar5 + 0x10) - 1U & 0xffff0000;
        }
      }
      piVar6[6] = iVar3;
      piVar6[4] = uStack_80;
      iVar9 = *(int *)(iVar7 + 0x18);
      piVar6[5] = uVar13;
      bVar2 = true;
      piVar6[2] = iVar9;
      iVar9 = (**(code **)(iVar7 + 0x1c))(piVar6);
      if (iVar9 != 0) {
        module_put(*(undefined4 *)(iVar7 + 0x38));
        kfree(piVar6);
        goto joined_r0xc0640cb4;
      }
LAB_c0640be6:
      iStack_64 = (**(code **)(piVar6[8] + 0x24))(piVar6,param_2[6]);
      if (iStack_64 == 0) {
        if ((short)param_2[1] == 0x2d) {
          if (param_2[6] != 0) goto LAB_c0640b46;
          *piVar5 = *piVar6;
          tfilter_notify_constprop_0(param_1,param_2,piVar6,0,0x2d,0);
          tcf_destroy(piVar6,1);
          iVar9 = 0;
        }
        else if (((short)param_2[1] == 0x2c) &&
                (uVar8 = (uint)*(ushort *)((int)param_2 + 6),
                (*(ushort *)((int)param_2 + 6) & 0x400) != 0)) {
LAB_c0640c0e:
          iVar9 = (**(code **)(piVar6[8] + 0x28))
                            (&DAT_c082e2c8,param_1,piVar6,iVar4,param_2[6],auStack_50,&iStack_64,
                             (uVar8 & 0x400) == 0);
          if (iVar9 != 0) {
            if (bVar2) {
              tcf_destroy(piVar6,1);
            }
            goto joined_r0xc0640cb4;
          }
          if (bVar2) {
            *piVar6 = *piVar5;
            *piVar5 = (int)piVar6;
          }
          tfilter_notify_constprop_0(param_1,param_2,piVar6,iStack_64,0x2c,0);
        }
        else {
LAB_c0640b46:
          iVar9 = -2;
        }
        goto LAB_c0640ada;
      }
      sVar1 = (short)param_2[1];
      if (sVar1 == 0x2d) {
        iVar9 = (**(code **)(piVar6[8] + 0x2c))(piVar6,iStack_64);
        if (iVar9 == 0) {
          iVar15 = *piVar6;
          tfilter_notify_constprop_0(param_1,param_2,piVar6,param_2[6],0x2d,0);
          iVar7 = tcf_destroy(piVar6,0);
          if (iVar7 != 0) {
            *piVar5 = iVar15;
          }
          goto LAB_c0640ada;
        }
      }
      else {
        if (sVar1 != 0x2e) {
          if (sVar1 != 0x2c) {
            if (iVar4 == 0) {
              return -0x16;
            }
LAB_c0640bae:
            (**(code **)(iVar12 + 0x14))(iVar3,iVar4);
            return -0x16;
          }
          uVar8 = (uint)*(ushort *)((int)param_2 + 6);
          if (-1 < (int)(uVar8 << 0x16)) goto LAB_c0640c0e;
          iVar9 = -0x11;
          if (bVar2) {
            tcf_destroy(piVar6,1);
            iVar9 = -0x11;
          }
          goto LAB_c0640ada;
        }
        iVar9 = tfilter_notify_constprop_0(param_1,param_2,piVar6,iStack_64,0x2c,1);
      }
joined_r0xc0640cb4:
      if (iVar4 != 0) goto LAB_c0640adc;
    }
    if (iVar9 != -0xb) {
      return iVar9;
    }
  } while( true );
}
