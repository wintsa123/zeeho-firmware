// 功能：FUSE 权限检查：按 allow_other/默认权限标志判断当前进程放行条件，需要时刷新属性并调用 generic_permission；属性过期或访问可缓存时发送 FUSE_ACCESS 请求向守护进程确认权限并计算访问掩码。
// 名称：fuse_permission
// 地址：0xc04e1a38
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_permission(ushort *param_1,uint param_2)

{
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  uint auStack_70 [2];
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;

  iVar6 = *(int *)(*(int *)(param_1 + 0xe) + 600);
  bVar2 = *(byte *)(iVar6 + 0xb4);
  if ((-1 < (int)((uint)bVar2 << 0x1c)) &&
     (iVar4 = fuse_allow_current_process_part_0(iVar6), iVar4 == 0)) {
    return -0xd;
  }
  if (((int)((uint)bVar2 << 0x1d) < 0) ||
     (((int)(param_2 << 0x1f) < 0 && ((*param_1 & 0xf000) == 0x8000)))) {
    uVar5 = *(uint *)(param_1 + 0xa0);
    iVar4 = *(int *)(param_1 + 0xa2);
    uVar7 = get_jiffies_64();
    if ((int)((iVar4 - (int)((ulonglong)uVar7 >> 0x20)) - (uint)(uVar5 < (uint)uVar7)) < 0) {
      iVar4 = fuse_perm_getattr(param_1,param_2);
      if (iVar4 != 0) {
        return iVar4;
      }
      if ((int)((uint)*(byte *)(iVar6 + 0xb4) << 0x1d) < 0) {
LAB_c04e1ad0:
        iVar6 = generic_permission(param_1,param_2);
        return iVar6;
      }
      bVar3 = true;
      goto LAB_c04e1a66;
    }
    if ((int)((uint)*(byte *)(iVar6 + 0xb4) << 0x1d) < 0) {
      iVar6 = generic_permission(param_1,param_2);
      if (iVar6 != -0xd) {
        return iVar6;
      }
      iVar6 = fuse_perm_getattr(param_1,param_2);
      if (iVar6 != 0) {
        return iVar6;
      }
      goto LAB_c04e1ad0;
    }
  }
  bVar3 = false;
LAB_c04e1a66:
  if ((param_2 & 0x50) != 0) {
    iVar6 = *(int *)(*(int *)(param_1 + 0xe) + 600);
    mmioset(auStack_68,0,0x48);
    if ((param_2 & 0x80) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04e1b84);
      (*pcVar1)();
    }
    if ((int)((uint)*(byte *)(iVar6 + 0xb2) << 0x1d) < 0) {
      return 0;
    }
    __memzero(auStack_70,8);
    uStack_60 = *(undefined4 *)(param_1 + 0x94);
    uStack_5c = *(undefined4 *)(param_1 + 0x96);
    auStack_70[0] = param_2 & 7;
    auStack_68[0] = 0x22;
    uStack_58 = 1;
    uStack_54 = 8;
    puStack_50 = (undefined1 *)auStack_70;
    iVar4 = fuse_simple_request(iVar6,auStack_68);
    if (iVar4 == -0x26) {
      *(byte *)(iVar6 + 0xb2) = *(byte *)(iVar6 + 0xb2) | 4;
      return 0;
    }
    return iVar4;
  }
  if (-1 < (int)(param_2 << 0x1f)) {
    return 0;
  }
  if ((*param_1 & 0xf000) != 0x8000) {
    return 0;
  }
  if ((*param_1 & 0x49) != 0) {
    return 0;
  }
  if (!bVar3) {
    iVar6 = fuse_perm_getattr(param_1,param_2);
    if (iVar6 != 0) {
      return iVar6;
    }
    if ((*param_1 & 0x49) != 0) {
      return 0;
    }
  }
  return -0xd;
}
