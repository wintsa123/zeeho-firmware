// 功能：实现 rtw_set_key：设置、写入或发送数据；调用 dbg_rtw_zmalloc、_rtw_memset、printk、algorithm、keyid，使用字符串 "rtw_set_key"，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_set_key
// 地址：0x28c5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_set_key(int param_1,int *param_2,uint param_3,byte param_4,char param_5)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;

  pbVar1 = (byte *)dbg_rtw_zmalloc(0x23,1,"rtw_set_key",0x1148);
  if (pbVar1 == (byte *)0x0) {
    uVar3 = 0;
  }
  else {
    _rtw_memset(pbVar1,0,0x23);
    if (*param_2 == 2) {
      bVar4 = *(byte *)(param_2 + 0x3b);
    }
    else {
      bVar4 = *(byte *)(param_2 + 1);
    }
    *pbVar1 = bVar4;
    pbVar1[1] = (byte)param_3;
    pbVar1[2] = param_4;
    if ((bVar4 & 0xfb) == 1) {
      *(byte *)(param_1 + 0x183a) = (byte)(1 << (param_3 & 0xff)) | *(byte *)(param_1 + 0x183a);
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: ==> rtw_set_key algorithm(%x),keyid(%x),key_mask(%x)\n",&_LC0,&_LC0,*pbVar1,
             pbVar1[1],*(undefined1 *)(param_1 + 0x183a));
    }
    switch(*pbVar1) {
    case 1:
      _rtw_memcpy(pbVar1 + 3,param_2 + param_3 * 8 + 3,5);
      break;
    case 2:
      _rtw_memcpy(pbVar1 + 3,param_2 + param_3 * 8 + 0x3d,0x10);
      break;
    default:
      dbg_rtw_mfree(pbVar1,0x23,1,"rtw_set_key",0x1176);
      return 0;
    case 4:
    case 7:
      _rtw_memcpy(pbVar1 + 3,param_2 + param_3 * 8 + 0x3d,0x10);
      break;
    case 5:
      _rtw_memcpy(pbVar1 + 3,param_2 + param_3 * 8 + 3,0xd);
      break;
    case 0x14:
    case 0x17:
      _rtw_memcpy(pbVar1 + 3,param_2 + param_3 * 8 + 0x3d,0x20);
    }
    if (param_5 == '\0') {
      setkey_hdl(param_1,pbVar1);
      dbg_rtw_mfree(pbVar1,0x23,1,"rtw_set_key",0x1190);
      uVar3 = 1;
    }
    else {
      iVar2 = dbg_rtw_zmalloc(0x28,1,"rtw_set_key",0x117c);
      if (iVar2 == 0) {
        dbg_rtw_mfree(pbVar1,0x23,1,"rtw_set_key",0x117e);
        uVar3 = 0;
      }
      else {
        *(undefined2 *)(iVar2 + 4) = 6;
        *(byte **)(iVar2 + 8) = pbVar1;
        *(undefined4 *)(iVar2 + 0xc) = 0x23;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        _rtw_init_listhead(iVar2 + 0x20);
        uVar3 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
      }
    }
  }
  return uVar3;
}
