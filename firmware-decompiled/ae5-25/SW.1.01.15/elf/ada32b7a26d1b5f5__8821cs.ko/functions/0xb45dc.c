// 功能：实现 rtl8821cs_hal_init：初始化、分配或创建对象并建立所需关联；调用 rtl8821c_hal_init、rtw_hal_get_def_var、_rtw_read16、__aeabi_uidiv、rtw_halmac_get_oqt_size，使用字符串 "%s%sRTW: WARN %s: Fail to get Max OQT size! u…"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821cs_hal_init
// 地址：0xb45dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821cs_hal_init(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int local_1c [2];

  iVar5 = rtl8821c_hal_init();
  uVar8 = 0;
  if (iVar5 != 0) {
    iVar5 = *(int *)(param_1 + 0x4558);
    rtw_hal_get_def_var(param_1,0x19,local_1c);
    uVar3 = _rtw_read16(param_1,0x230);
    *(ushort *)(iVar5 + 0x834a) = uVar3 & 0xfff;
    uVar3 = _rtw_read16(param_1,0x234);
    *(ushort *)(iVar5 + 0x834c) = uVar3 & 0xfff;
    uVar3 = _rtw_read16(param_1,0x238);
    *(ushort *)(iVar5 + 0x834e) = uVar3 & 0xfff;
    uVar3 = _rtw_read16(param_1,0x23c);
    *(ushort *)(iVar5 + 0x8350) = uVar3 & 0xfff;
    uVar6 = _rtw_read16(param_1,0x240);
    uVar6 = uVar6 & 0xfff;
    sVar1 = (short)uVar6;
    *(short *)(iVar5 + 0x8352) = sVar1;
    sVar4 = __aeabi_uidiv(0x5000);
    *(ushort *)(iVar5 + 0x8356) = (ushort)((local_1c[0] - 1U & 0x5000) != 0) + sVar4;
    if (*(char *)(param_1 + 0x2edb) == '\0') {
      uVar2 = (undefined2)(*(ushort *)(iVar5 + 0x834e) + uVar6 >> 1);
      *(undefined2 *)(iVar5 + 0x8358) = uVar2;
      *(undefined2 *)(iVar5 + 0x835a) = uVar2;
      uVar2 = (undefined2)(uVar6 + *(ushort *)(iVar5 + 0x834c) >> 1);
      *(undefined2 *)(iVar5 + 0x835c) = uVar2;
      *(undefined2 *)(iVar5 + 0x835e) = uVar2;
    }
    else {
      *(short *)(iVar5 + 0x8358) = *(short *)(iVar5 + 0x834a) + sVar1;
      uVar2 = (undefined2)(*(ushort *)(iVar5 + 0x834e) + uVar6 >> 1);
      *(undefined2 *)(iVar5 + 0x835a) = uVar2;
      *(short *)(iVar5 + 0x835c) = sVar1 + *(short *)(iVar5 + 0x834c);
      *(undefined2 *)(iVar5 + 0x835e) = uVar2;
    }
    iVar7 = rtw_halmac_get_oqt_size(*(undefined4 *)(param_1 + 0x14),iVar5 + 0x8354);
    if (iVar7 != 0) {
      if (2 < rtw_drv_log_level) {
        printk("%s%sRTW: WARN %s: Fail to get Max OQT size! use default max-size : 32\n",&_LC0,&_LC0
               ,"rtl8821cs_init_xmit_info");
      }
      *(undefined1 *)(iVar5 + 0x8354) = 0x20;
    }
    uVar8 = 0x1212;
    if (*(uint *)(*(int *)(param_1 + 0x14) + 0xd0c) < 80000000) {
      uVar8 = 0x1f1f;
    }
    _rtw_write16(param_1,0x4ca,uVar8);
    uVar8 = 1;
  }
  return uVar8;
}
