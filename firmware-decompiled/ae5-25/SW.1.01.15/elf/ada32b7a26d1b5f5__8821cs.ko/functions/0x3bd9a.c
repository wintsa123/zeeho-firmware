// 功能：实现 rtw_sae_preprocess：处理相关业务逻辑；调用 printk、rtw_get_stainfo、dbg_rtw_mfree、dbg_rtw_zmalloc、_rtw_memcpy，使用字符串 "Commit"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sae_preprocess
// 地址：0x3bd9a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_sae_preprocess(int param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  char *local_24;

  if (*(short *)(param_2 + 0x18) == 3) {
    uVar6 = (uint)*(ushort *)(param_2 + 0x1a);
    uVar1 = *(ushort *)(param_2 + 0x1c);
    if (3 < rtw_drv_log_level) {
      puVar5 = &_LC290;
      local_24 = "Commit";
      if (uVar6 != 1) {
        local_24 = "Confirm";
      }
      local_30 = 3;
      if (param_4 == 1) {
        puVar5 = &_LC289;
      }
      local_2c = uVar6;
      local_28 = (uint)uVar1;
      printk("%s%sRTW: RTW_%s:AUTH alg:0x%04x, seq:0x%04x, status:0x%04x, mesg:%s\n",&_LC1,&_LC1,
             puVar5);
    }
    uVar2 = 1;
    if (param_4 != 0 && (uVar6 == 2 && uVar1 == 0)) {
      iVar3 = rtw_get_stainfo(param_1 + 0x13b8,param_2 + 4);
      if (iVar3 == 0) {
        uVar2 = 1;
      }
      else {
        *(int *)(((uint)&local_30 & 0xffffe000) + 4) =
             *(int *)(((uint)&local_30 & 0xffffe000) + 4) + 0x200;
        if (*(int *)(iVar3 + 0xd2c) != 0) {
          local_30 = 0x44be;
          dbg_rtw_mfree(*(int *)(iVar3 + 0xd2c),*(undefined4 *)(iVar3 + 0xd30),1,
                        "rtw_sae_preprocess");
          *(undefined4 *)(iVar3 + 0xd2c) = 0;
          *(undefined4 *)(iVar3 + 0xd30) = 0;
        }
        iVar4 = dbg_rtw_zmalloc(param_3,1,"rtw_sae_preprocess",0x44c3);
        *(int *)(iVar3 + 0xd2c) = iVar4;
        if (iVar4 != 0) {
          _rtw_memcpy(iVar4,param_2,param_3);
          *(undefined4 *)(iVar3 + 0xd30) = param_3;
        }
        __local_bh_enable_ip(0x3beb0,0x200);
        uVar2 = 2;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
