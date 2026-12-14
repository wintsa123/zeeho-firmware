// 功能：实现 validate_recv_mgnt_frame：检查条件或比较数据并返回判断结果；调用 rtw_get_stainfo、recvframe_chk_defrag、_rtw_memcpy、_rtw_zmalloc、printk，使用字符串 "%s%sRTW: %s(%s) mgmt allocate fail !!!!!!!!!…"，并访问全局量 LAB_0004bb88，按多分支选择处理路径。
// 名称：validate_recv_mgnt_frame
// 地址：0x4b8fa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 validate_recv_mgnt_frame(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  byte *pbVar11;
  bool bVar12;

  iVar3 = rtw_get_stainfo(param_1 + 0x1360,*(int *)(param_2 + 0xb0) + 10);
  *(int *)(param_2 + 0xc0) = iVar3;
  if (*(char *)(param_1 + 0x1df9) == '\0') {
LAB_0004bb88:
    iVar4 = recvframe_chk_defrag(param_1,param_2);
    if (iVar4 == 0) {
      return 1;
    }
    if (iVar3 == 0) goto LAB_0004bb9a;
  }
  else {
    pbVar11 = *(byte **)(param_2 + 0xb0);
    if (*(char *)(param_2 + 0x2d) != '\0') {
      if (iVar3 == 0) {
        return 1;
      }
      if ((*(uint *)(iVar3 + 0xbac) & 0x400) == 0) {
        return 1;
      }
      *(undefined1 *)(param_2 + 0x2e) = 0;
      uVar2 = *(undefined1 *)(iVar3 + 0x234);
      *(undefined1 *)(param_2 + 0x2f) = uVar2;
      *(undefined1 *)(param_2 + 0x21) = 0x18;
      switch(uVar2) {
      case 1:
      case 5:
        *(undefined1 *)(param_2 + 0x30) = 4;
        *(undefined1 *)(param_2 + 0x31) = 4;
        break;
      case 2:
        *(undefined1 *)(param_2 + 0x30) = 8;
        *(undefined1 *)(param_2 + 0x31) = 4;
        break;
      default:
        *(undefined1 *)(param_2 + 0x30) = 0;
        *(undefined1 *)(param_2 + 0x31) = 0;
        break;
      case 4:
        *(undefined1 *)(param_2 + 0x30) = 8;
        *(undefined1 *)(param_2 + 0x31) = 8;
        break;
      case 6:
        *(undefined1 *)(param_2 + 0x30) = 0x12;
        *(undefined1 *)(param_2 + 0x31) = 0x10;
        break;
      case 7:
      case 0x17:
        *(undefined1 *)(param_2 + 0x30) = 8;
        *(undefined1 *)(param_2 + 0x31) = 0x10;
        break;
      case 0x14:
        *(undefined1 *)(param_2 + 0x30) = 8;
        *(undefined1 *)(param_2 + 0x31) = 0x10;
      }
      _rtw_memcpy(param_2 + 0x46,pbVar11 + 4,6);
      _rtw_memcpy(param_2 + 0x40,pbVar11 + 10,6);
      iVar6 = ((uint)*(ushort *)(param_2 + 0x1c) -
              ((uint)*(byte *)(param_2 + 0x21) + (uint)*(byte *)(param_2 + 0x30))) -
              (uint)*(byte *)(param_2 + 0x31);
      iVar4 = _rtw_zmalloc(iVar6);
      if (iVar4 == 0) {
        if (rtw_drv_log_level < 4) {
          return 1;
        }
        printk("%s%sRTW: %s(%s) mgmt allocate fail  !!!!!!!!!\n",&_LC0,&_LC0,"validate_mgmt_protect"
               ,*(undefined4 *)(param_1 + 0x463c));
        return 1;
      }
      iVar7 = decryptor(param_1,param_2);
      _rtw_memcpy(iVar4,pbVar11 + (uint)*(byte *)(param_2 + 0x21) + (uint)*(byte *)(param_2 + 0x30),
                  iVar6);
      _rtw_memcpy(pbVar11 + *(byte *)(param_2 + 0x21),iVar4,iVar6);
      *(ushort *)(param_2 + 0x1c) =
           (*(short *)(param_2 + 0x1c) - (ushort)*(byte *)(param_2 + 0x30)) -
           (ushort)*(byte *)(param_2 + 0x31);
      _rtw_mfree(iVar4,iVar6);
      bVar12 = false;
      if (iVar7 != 0) {
        bVar12 = true;
      }
LAB_0004bb86:
      if (!bVar12) {
        return 1;
      }
      goto LAB_0004bb88;
    }
    if (iVar3 == 0) {
      iVar4 = recvframe_chk_defrag(param_1,param_2);
      if (iVar4 == 0) {
        return 1;
      }
      goto LAB_0004bb9a;
    }
    if ((*(uint *)(iVar3 + 0xbac) & 0x400) != 0) {
      bVar8 = *pbVar11 & 0xfc;
      bVar1 = pbVar11[4];
      if (bVar8 == 0xd0) {
        uVar10 = (uint)pbVar11[0x18];
        if ((bVar1 & 1) == 0) {
LAB_0004ba92:
          if (uVar10 < 0x16) {
            if ((0x208890U >> uVar10 & 1) == 0) goto LAB_0004bcd2;
          }
          else if (uVar10 != 0x7f) {
LAB_0004bcd2:
            if (*(char *)(iVar3 + 0xbb0) == '\x01') {
              return 1;
            }
          }
        }
        else {
          if ((uVar10 - 0xd & 0xff) < 2) {
            return 1;
          }
          if (uVar10 < 0x16) {
            if ((0x208890U >> uVar10 & 1) == 0) goto LAB_0004b9c2;
          }
          else if (uVar10 != 0x7f) {
LAB_0004b9c2:
            if (param_2 == 0) {
              pbVar11 = (byte *)0x0;
            }
            uVar10 = rtw_bip_verify(*(undefined4 *)(param_1 + 0x1a60),
                                    *(undefined2 *)(param_2 + 0x1c),pbVar11,
                                    *(undefined4 *)(param_2 + 0xa8),
                                    param_1 + *(uint *)(param_1 + 0x1a64) * 0x20 + 0x1a68,
                                    *(uint *)(param_1 + 0x1a64) & 0xffff,param_1 + 0x1b30);
            bVar12 = (uVar10 & 0xfffffffd) != 0;
            goto LAB_0004bb86;
          }
        }
      }
      else if ((bVar1 & 1) == 0) {
        if ((bVar8 + 0x60 & 0xdc) == 0) {
          if ((*(uint *)(param_1 + 0x18) & 0x200) != 0) {
            return 1;
          }
          if ((ushort)(*(short *)(pbVar11 + 0x18) - 6U) < 2) {
            issue_action_SA_Query(param_1,iVar3 + 0x21,0,0,0);
            return 1;
          }
          return 1;
        }
        if (bVar8 == 0xd0) {
          uVar10 = 0xff;
          goto LAB_0004ba92;
        }
      }
      else if ((bVar8 + 0x60 & 0xdc) == 0) goto LAB_0004b9c2;
    }
    iVar4 = recvframe_chk_defrag(param_1,param_2);
    if (iVar4 == 0) {
      return 1;
    }
  }
  uVar5 = _rtw_get_current_time();
  *(undefined4 *)(iVar3 + 0x2e8) = uVar5;
  uVar10 = *(uint *)(iVar3 + 0x2f0);
  *(uint *)(iVar3 + 0x2f0) = uVar10 + 1;
  *(uint *)(iVar3 + 0x2f4) = *(int *)(iVar3 + 0x2f4) + (uint)(0xfffffffe < uVar10);
  uVar9 = **(ushort **)(iVar4 + 0xb0) & 0xfc;
  if (uVar9 == 0x80) {
    uVar10 = *(uint *)(iVar3 + 0x2f8);
    *(uint *)(iVar3 + 0x2f8) = uVar10 + 1;
    *(uint *)(iVar3 + 0x2fc) = *(int *)(iVar3 + 0x2fc) + (uint)(0xfffffffe < uVar10);
    goto LAB_0004bb9a;
  }
  if (uVar9 == 0x40) {
    uVar10 = *(uint *)(iVar3 + 0x300);
    *(uint *)(iVar3 + 0x300) = uVar10 + 1;
    *(uint *)(iVar3 + 0x304) = *(int *)(iVar3 + 0x304) + (uint)(0xfffffffe < uVar10);
    goto LAB_0004bb9a;
  }
  if (uVar9 != 0x50) goto LAB_0004bb9a;
  iVar6 = _rtw_memcmp(param_1 + 0x4760,*(ushort **)(iVar4 + 0xb0) + 2,6);
  if (iVar6 == 1) {
    uVar10 = *(uint *)(iVar3 + 0x308);
    *(uint *)(iVar3 + 0x308) = uVar10 + 1;
    *(uint *)(iVar3 + 0x30c) = *(int *)(iVar3 + 0x30c) + (uint)(0xfffffffe < uVar10);
    goto LAB_0004bb9a;
  }
  iVar6 = *(int *)(iVar4 + 0xb0);
  if (*(byte *)(iVar6 + 4) == 0xff) {
    if ((((*(char *)(iVar6 + 5) == -1) && (*(char *)(iVar6 + 6) == -1)) &&
        (*(char *)(iVar6 + 7) == -1)) &&
       ((*(char *)(iVar6 + 8) == -1 && (*(char *)(iVar6 + 9) == -1)))) goto LAB_0004bc9a;
  }
  else if ((*(byte *)(iVar6 + 4) & 1) != 0) {
LAB_0004bc9a:
    uVar10 = *(uint *)(iVar3 + 0x310);
    *(uint *)(iVar3 + 0x310) = uVar10 + 1;
    *(uint *)(iVar3 + 0x314) = *(int *)(iVar3 + 0x314) + (uint)(0xfffffffe < uVar10);
    goto LAB_0004bb9a;
  }
  uVar10 = *(uint *)(iVar3 + 0x318);
  *(uint *)(iVar3 + 0x318) = uVar10 + 1;
  *(uint *)(iVar3 + 0x31c) = *(int *)(iVar3 + 0x31c) + (uint)(0xfffffffe < uVar10);
LAB_0004bb9a:
  mgt_dispatcher(param_1,iVar4);
  return 1;
}
