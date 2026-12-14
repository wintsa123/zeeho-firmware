// 功能：实现 rtw_make_wlanhdr：处理相关业务逻辑；调用 _rtw_memset、_rtw_memcpy、rtw_get_stainfo、printk、state，使用字符串 "%s%sRTW: %s, psta==NUL "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_make_wlanhdr
// 地址：0x5659c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_make_wlanhdr(int param_1,ushort *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  bool bVar10;

  _rtw_memset(param_2,0,0x40);
  uVar7 = *param_2;
  *param_2 = uVar7 & 0xff03;
  uVar7 = uVar7 & 0xff03 | (ushort)*(byte *)(param_3 + 1);
  *param_2 = uVar7;
  if ((*(byte *)(param_3 + 1) & 8) == 0) {
    uVar3 = 1;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x18);
    if ((uVar6 & 8) == 0) {
      if ((uVar6 & 0x10) == 0) {
        if ((uVar6 & 0x60) == 0) {
          return 0;
        }
        _rtw_memcpy(param_2 + 2,param_3 + 0x43,6);
        _rtw_memcpy(param_2 + 5,param_3 + 0x4f,6);
        _rtw_memcpy(param_2 + 8,param_1 + 0x109,6);
        bVar10 = *(char *)(param_3 + 0x5c) != '\0';
      }
      else {
        *param_2 = uVar7 | 0x200;
        _rtw_memcpy(param_2 + 2,param_3 + 0x43,6);
        _rtw_memcpy(param_2 + 5,param_1 + 0x109,6);
        _rtw_memcpy(param_2 + 8,param_3 + 0x49,6);
        bVar10 = *(char *)(param_3 + 0x5c) != '\0';
      }
    }
    else {
      *param_2 = uVar7 | 0x100;
      _rtw_memcpy(param_2 + 2,param_1 + 0x109,6);
      _rtw_memcpy(param_2 + 5,param_3 + 0x4f,6);
      _rtw_memcpy(param_2 + 8,param_3 + 0x43,6);
      bVar10 = false;
      if (*(int *)(param_1 + 0x564) != 0) {
        bVar10 = true;
      }
    }
    if (*(char *)(param_3 + 0x66) != '\0') {
      *param_2 = *param_2 | 0x2000;
    }
    if (*(char *)(param_3 + 0x19) != '\0') {
      *param_2 = *param_2 | 0x4000;
    }
    if (bVar10) {
      iVar4 = *(ushort *)(param_3 + 0xc) - 2;
      if (*(byte *)(param_3 + 0x3f) != 0) {
        *(ushort *)((int)param_2 + iVar4) =
             *(byte *)(param_3 + 0x3f) & 0xf | *(ushort *)((int)param_2 + iVar4) & 0xfff0;
      }
      uVar8 = (*(byte *)(param_3 + 0x6b) & 1) << 4;
      uVar7 = *(ushort *)((int)param_2 + iVar4);
      *(ushort *)((int)param_2 + iVar4) = uVar8 | uVar7 & 0xffef;
      uVar5 = (*(byte *)(param_3 + 0x40) & 3) << 5;
      *(ushort *)((int)param_2 + iVar4) = uVar8 | uVar7 & 0xff8f | uVar5;
      if (*(byte *)(param_3 + 100) != 0) {
        *(ushort *)((int)param_2 + iVar4) =
             uVar8 | uVar7 & 0xff0f | uVar5 | (*(byte *)(param_3 + 100) & 1) << 7;
      }
    }
    iVar4 = rtw_get_stainfo(param_1 + 0x1360,param_3 + 0x55);
    if (*(int *)(param_3 + 0x74) == iVar4) {
      if (iVar4 == 0) {
        if (rtw_drv_log_level < 4) {
          uVar3 = 0;
        }
        else {
          printk("%s%sRTW: %s, psta==NUL\n",&_LC1,&_LC1,"rtw_make_wlanhdr");
          uVar3 = 0;
        }
      }
      else if ((*(uint *)(iVar4 + 0x220) & 1) == 0) {
        if (rtw_drv_log_level < 4) {
          uVar3 = 0;
        }
        else {
          printk("%s%sRTW: %s, psta->state(0x%x) != WIFI_ASOC_STATE\n",&_LC1,&_LC1,
                 "rtw_make_wlanhdr",*(uint *)(iVar4 + 0x220));
          uVar3 = 0;
        }
      }
      else {
        iVar9 = iVar4 + (uint)*(byte *)(param_3 + 0x3f) * 2;
        *(short *)(iVar9 + 0xf4) = *(short *)(iVar9 + 0xf4) + 1;
        iVar9 = iVar4 + (uint)*(byte *)(param_3 + 0x3f) * 2;
        *(ushort *)(iVar9 + 0xf4) = *(ushort *)(iVar9 + 0xf4) & 0xfff;
        sVar1 = *(short *)(iVar4 + (uint)*(byte *)(param_3 + 0x3f) * 2 + 0xf4);
        *(short *)(param_3 + 6) = sVar1;
        param_2[0xb] = param_2[0xb] & 0xf | sVar1 << 4;
        if (*(char *)(param_3 + 0x62) == '\x01') {
          iVar4 = iVar4 + (*(byte *)(param_3 + 0x3f) & 0xf) * 2;
          sVar2 = *(short *)(iVar4 + 0xb40);
          sVar1 = *(short *)(param_3 + 6);
          if ((sVar1 - sVar2 & 0x800U) == 0) {
            if (sVar1 != sVar2) {
              sVar2 = sVar1;
            }
            *(ushort *)(iVar4 + 0xb40) = sVar2 + 1U & 0xfff;
            uVar3 = 1;
            *(undefined1 *)(param_3 + 0x62) = 1;
          }
          else {
            *(undefined1 *)(param_3 + 0x62) = 0;
            uVar3 = 1;
          }
        }
        else {
          uVar3 = 1;
        }
      }
    }
    else if (rtw_drv_log_level < 4) {
      uVar3 = 0;
    }
    else {
      printk("%s%sRTW: %s, pattrib->psta(%p) != psta(%p)\n",&_LC1,&_LC1,"rtw_make_wlanhdr",
             *(int *)(param_3 + 0x74),iVar4);
      uVar3 = 0;
    }
  }
  return uVar3;
}
