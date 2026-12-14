// 功能：处理 NFULNL_MSG_CONFIG 配置消息：解析队列号与属性（GROUP、COPY_RANGE、FLAGS、COPY_MODE、QTHRESHOLD、TIMEOUT），查找或创建 nfulnl 实例，调用 nf_log_bind_pf/nf_log_unbind_pf 管理日志器绑定，配置定时器、peer_portid 与拷贝模式等参数。
// 名称：nfulnl_recv_config
// 地址：0xc064c678
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064c8ec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * nfulnl_recv_config(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;

  pcVar8 = *(char **)(param_5 + 4);
  if (pcVar8 != (char *)0x0) {
    if (pcVar8[4] == '\x03') {
      piVar4 = (int *)nf_log_bind_pf(param_1,*(undefined1 *)(param_4 + 0x10),&DAT_c0801a1c);
      return piVar4;
    }
    if (pcVar8[4] == '\x04') {
      nf_log_unbind_pf(param_1,*(undefined1 *)(param_4 + 0x10));
      return (int *)0x0;
    }
    pcVar8 = pcVar8 + 4;
  }
  uVar3 = *(ushort *)(param_4 + 0x12) << 8 | *(ushort *)(param_4 + 0x12) >> 8;
  uVar10 = (uint)uVar3;
  piVar4 = (int *)instance_lookup_get(*(undefined4 *)(*(int *)(param_1 + 0x6c0) + 8),uVar10);
  if ((piVar4 != (int *)0x0) && (piVar4[0xd] != *(int *)(param_3 + 0x24))) {
    piVar6 = (int *)0xffffffff;
    goto LAB_c064c74a;
  }
  if (*(int *)(param_5 + 0x18) == 0) {
    piStack_38 = (int *)0x0;
    if (pcVar8 != (char *)0x0) goto LAB_c064c708;
    piStack_38 = (int *)0x0;
LAB_c064c76c:
    if (piVar4 == (int *)0x0) {
      return (int *)0xffffffed;
    }
  }
  else {
    uVar2 = *(ushort *)(*(int *)(param_5 + 0x18) + 4);
    uVar9 = (uint)(uVar2 >> 8);
    piStack_38 = (int *)((uVar2 & 0xff) << 8 | uVar9);
    if ((int)(uVar9 << 0x1d) < 0) {
      piStack_38 = &DAT_c08019a0;
      nfnl_unlock(4);
      __request_module(1,"ip_conntrack_netlink");
      nfnl_lock(4);
      if (*piStack_38 == 0) {
        piVar6 = (int *)0xffffffa1;
      }
      else {
        piVar6 = (int *)0xfffffff5;
      }
      goto LAB_c064c74a;
    }
    if (pcVar8 == (char *)0x0) goto LAB_c064c76c;
LAB_c064c708:
    if (*pcVar8 != '\x01') {
      if (*pcVar8 == '\x02') {
        if (piVar4 == (int *)0x0) {
          return (int *)0xffffffed;
        }
        *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) =
             *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) + 0x200;
        piVar6 = (int *)0x0;
        __instance_destroy(piVar4);
        __local_bh_enable_ip(0xc064c726,0x200);
      }
      else {
        piVar6 = (int *)0xfffffdf4;
      }
      goto LAB_c064c74a;
    }
    if (piVar4 != (int *)0x0) {
      piVar6 = (int *)0xfffffff0;
      goto LAB_c064c74a;
    }
    iStack_34 = *(int *)(param_3 + 0x24);
    iStack_30 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_3 + 0x30) + 0x184) + 0x10) + 0x4c
                                 ) + 0x68);
    iVar7 = *(int *)(*(int *)(param_1 + 0x6c0) + 8);
    *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) =
         *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) + 0x200;
    uVar9 = uVar10 & 0xf;
    for (piVar4 = *(int **)(iVar7 + uVar9 * 4); uStack_2c = uVar9, piVar4 != (int *)0x0;
        piVar4 = (int *)*piVar4) {
      if (*(ushort *)(piVar4 + 0x13) == uVar10) {
        __local_bh_enable_ip(0xc064c8fe,0x200);
        return (int *)0xffffffef;
      }
    }
    piVar4 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x2088020);
    if (piVar4 == (int *)0x0) {
      __local_bh_enable_ip(0xc064c8fe,0x200);
      return (int *)&DAT_fffffff4;
    }
    iVar5 = try_module_get(0);
    if (iVar5 == 0) {
      kfree(piVar4);
      __local_bh_enable_ip(0xc064c8fe,0x200);
      return (int *)0xfffffff5;
    }
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = 2;
    init_timer_key(piVar4 + 5,0,0);
    *(undefined1 *)(piVar4 + 0x14) = 2;
    piVar4[8] = -0x3f9b3a0f;
    piVar4[9] = (int)piVar4;
    piVar4[0xb] = param_1;
    *(ushort *)(piVar4 + 0x13) = uVar3;
    piVar4[0xc] = iStack_30;
    piVar4[0xd] = iStack_34;
    piVar4[0x10] = 100;
    piVar4[0xe] = 100;
    piVar4[0xf] = 0xf40;
    piVar4[0x11] = 0xfffb;
    iVar5 = *(int *)(iVar7 + uStack_2c * 4);
    *piVar4 = iVar5;
    piVar4[1] = iVar7 + uVar9 * 4;
    *(int **)(iVar7 + uVar9 * 4) = piVar4;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 4) = piVar4;
    }
    __local_bh_enable_ip(0xc064c9c8,0x200);
    if ((int *)0xfffff000 < piVar4) {
      return piVar4;
    }
  }
  iVar7 = *(int *)(param_5 + 8);
  if (iVar7 != 0) {
    bVar1 = *(byte *)(iVar7 + 8);
    uVar10 = *(uint *)(iVar7 + 4);
    *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) =
         *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) + 0x200;
    if (bVar1 < 2) {
      *(byte *)(piVar4 + 0x14) = bVar1;
      piVar4[0x11] = 0;
    }
    else if (bVar1 == 2) {
      uVar9 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18;
      *(undefined1 *)(piVar4 + 0x14) = 2;
      if (uVar10 == 0) {
        uVar9 = 0xfffb;
      }
      else if (0xfffa < uVar9) {
        uVar9 = 0xfffb;
      }
      piVar4[0x11] = uVar9;
    }
    __local_bh_enable_ip(0xc064c7a0,0x200);
  }
  if (*(int *)(param_5 + 0x10) != 0) {
    uVar10 = *(uint *)(*(int *)(param_5 + 0x10) + 4);
    *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) =
         *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) + 0x200;
    piVar4[0xe] = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18;
    __local_bh_enable_ip(0xc064c7b0,0x200);
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    uVar10 = *(uint *)(*(int *)(param_5 + 0xc) + 4);
    uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18;
    *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) =
         *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) + 0x200;
    if (uVar10 - 0xf40 < 0x1f0c1) {
      piVar4[0xf] = uVar10;
    }
    __local_bh_enable_ip(0xc064c7da,0x200);
  }
  if (*(int *)(param_5 + 0x14) != 0) {
    uVar10 = *(uint *)(*(int *)(param_5 + 0x14) + 4);
    *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) =
         *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) + 0x200;
    piVar4[0x10] = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18;
    __local_bh_enable_ip(0xc064c814,0x200);
  }
  piVar6 = (int *)0x0;
  if (*(int *)(param_5 + 0x18) != 0) {
    *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) =
         *(int *)(((uint)&piStack_38 & 0xffffe000) + 4) + 0x200;
    piVar6 = (int *)0x0;
    *(short *)((int)piVar4 + 0x4e) = (short)piStack_38;
    __local_bh_enable_ip(0xc064c840,0x200);
  }
LAB_c064c74a:
  instance_put(piVar4);
  return piVar6;
}
