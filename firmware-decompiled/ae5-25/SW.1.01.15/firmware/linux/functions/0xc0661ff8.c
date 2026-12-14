// 功能：处理接收数据到达事件：统计报文数量，进入快速确认模式，更新 ECN 状态并按条件增长接收窗口。
// 名称：tcp_event_data_recv
// 地址：0xc0661ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_event_data_recv(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  char *pcVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  bVar1 = *(byte *)(param_1 + 0x2dc);
  uVar2 = *(ushort *)(param_1 + 0x2ec);
  *(undefined2 *)(param_1 + 0x2ec) = 0;
  bVar6 = bVar1 | 1;
  *(byte *)(param_1 + 0x2dc) = bVar6;
  uVar9 = (uint)*(ushort *)(*(int *)(param_2 + 0xa0) + 2);
  if (uVar9 == 0) {
    uVar9 = *(uint *)(param_2 + 0x54);
  }
  if (uVar9 < *(ushort *)(param_1 + 0x2ee)) {
    iVar4 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96);
    uVar9 = uVar9 + (*(int *)(param_2 + 0xa8) - iVar4);
    if ((0x22b < uVar9) || ((0x6b < uVar9 && ((*(uint *)(iVar4 + 0xc) & 0x2b00) == 0)))) {
      uVar9 = uVar9 - *(ushort *)(param_1 + 0x360);
      uVar3 = (undefined2)uVar9;
      *(undefined2 *)(param_1 + 0x2ec) = uVar3;
      if (uVar2 == uVar9) {
        *(undefined2 *)(param_1 + 0x2ee) = uVar3;
        goto LAB_c066203c;
      }
    }
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      bVar6 = bVar1 | 9;
    }
    *(byte *)(param_1 + 0x2dc) = bVar6 | 4;
  }
  else {
    uVar8 = (uint)*(ushort *)(param_1 + 0x400);
    if (uVar9 <= *(ushort *)(param_1 + 0x400)) {
      uVar8 = uVar9;
    }
    *(short *)(param_1 + 0x2ee) = (short)uVar8;
    if ((uVar8 + 0x28 < uVar9) && (DAT_c0802cd0 == '\0')) {
      DAT_c0802cd0 = '\x01';
      pcVar5 = (char *)dev_get_by_index_rcu(&DAT_c082e2c8,*(undefined4 *)(param_2 + 0x74));
      if (pcVar5 == (char *)0x0) {
        pcVar5 = "Unknown driver";
      }
      else if (uVar9 < *(uint *)(pcVar5 + 0x150)) goto LAB_c066203c;
      printk(&DAT_c0786cd4,pcVar5);
    }
  }
LAB_c066203c:
  if (*(int *)(param_1 + 0x568) == 0) {
    iVar4 = *(int *)(param_1 + 0x378);
LAB_c0662084:
    *(undefined4 *)(param_1 + 0x568) = 0xffff8ad0;
    *(int *)(param_1 + 0x564) = *(int *)(param_1 + 0x4b8) + iVar4;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x378);
    if (-1 < iVar4 - *(int *)(param_1 + 0x564)) {
      uVar9 = *(uint *)(param_1 + 0x560);
      iVar7 = -30000 - *(int *)(param_1 + 0x568);
      if (iVar7 == 0) {
        uVar8 = 8;
        if (uVar9 != 0) goto LAB_c0662068;
      }
      else {
        uVar8 = iVar7 * 8;
        if (uVar9 != 0) {
LAB_c0662068:
          if (uVar9 <= uVar8) {
            uVar8 = uVar9;
          }
        }
        if (uVar9 == uVar8) goto LAB_c0662084;
      }
      *(uint *)(param_1 + 0x560) = uVar8;
      goto LAB_c0662084;
    }
  }
  uVar9 = *(uint *)(param_1 + 0x2e0);
  if (uVar9 == 0) {
    if (*(uint *)(param_1 + 0x4b8) < (uint)*(ushort *)(param_1 + 0x2ee) << 1) {
      uVar9 = 2;
    }
    else {
      uVar9 = __udivsi3(*(uint *)(param_1 + 0x4b8),(uint)*(ushort *)(param_1 + 0x2ee) << 1);
      if (0xf < uVar9) {
        uVar9 = 0x10;
      }
    }
    if (*(byte *)(param_1 + 0x2dd) < uVar9) {
      *(char *)(param_1 + 0x2dd) = (char)uVar9;
    }
    *(undefined4 *)(param_1 + 0x2e0) = 4;
  }
  else {
    uVar8 = -*(int *)(param_1 + 0x2e8) - 30000;
    if (uVar8 < 3) {
      bVar1 = *(byte *)(param_1 + 0x44a);
      *(undefined4 *)(param_1 + 0x2e8) = 0xffff8ad0;
      *(uint *)(param_1 + 0x2e0) = (uVar9 >> 1) + 2;
      goto joined_r0xc066214e;
    }
    if (uVar8 < uVar9) {
      uVar8 = uVar8 + (uVar9 >> 1);
      if (*(uint *)(param_1 + 0x2c0) <= uVar8) {
        uVar8 = *(uint *)(param_1 + 0x2c0);
      }
      *(uint *)(param_1 + 0x2e0) = uVar8;
    }
    else if (*(uint *)(param_1 + 0x2c0) < uVar8) {
      if (*(uint *)(param_1 + 0x4b8) < (uint)*(ushort *)(param_1 + 0x2ee) << 1) {
        uVar9 = 2;
      }
      else {
        uVar9 = __udivsi3(*(uint *)(param_1 + 0x4b8),(uint)*(ushort *)(param_1 + 0x2ee) << 1);
        if (0xf < uVar9) {
          uVar9 = 0x10;
        }
      }
      if (*(byte *)(param_1 + 0x2dd) < uVar9) {
        *(char *)(param_1 + 0x2dd) = (char)uVar9;
      }
      if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) && (0xfff < *(int *)(param_1 + 0x98))) {
        __sk_mem_reclaim(param_1);
      }
    }
  }
  bVar1 = *(byte *)(param_1 + 0x44a);
  *(undefined4 *)(param_1 + 0x2e8) = 0xffff8ad0;
joined_r0xc066214e:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    __tcp_ecn_check_ce(param_1,param_2);
    uVar9 = *(uint *)(param_2 + 0x54);
  }
  else {
    uVar9 = *(uint *)(param_2 + 0x54);
  }
  if (uVar9 < 0x80) {
    return;
  }
  tcp_grow_window(param_1,param_2);
  return;
}
