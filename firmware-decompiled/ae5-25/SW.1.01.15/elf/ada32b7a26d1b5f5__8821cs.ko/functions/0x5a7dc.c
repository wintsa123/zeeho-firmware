// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、printk、alloc_mgtxmitframe、update_mgntframe_attrib、_rtw_memset，使用字符串 "%s%sRTW: [%s] "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005a7dc
// 地址：0x5a7dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0005a7dc(int *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_152;
  undefined1 local_151 [8];
  undefined2 local_149;
  undefined1 auStack_147 [30];
  undefined2 local_129;
  undefined1 local_127;
  undefined1 local_126;
  undefined1 auStack_125 [252];
  undefined1 local_29;
  undefined4 local_28;
  undefined1 local_21 [5];

  iVar6 = *param_1;
  local_21[0] = 0x7f;
  local_28 = 0x99a6f50;
  local_29 = 2;
  local_129 = 0;
  local_152 = param_4;
  local_151[0] = param_3;
  memset(&local_127,0,0xfe);
  local_149 = 0;
  memset(auStack_147,0,0x1e);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [%s]\n",&_LC0,&_LC0,"issue_p2p_presence_resp");
  }
  iVar2 = alloc_mgtxmitframe(iVar6 + 0x1098);
  if (iVar2 != 0) {
    update_mgntframe_attrib(iVar6,iVar2 + 8);
    _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x70);
    iVar5 = *(int *)(iVar2 + 0xd8);
    *(undefined2 *)(iVar5 + 0x30) = 0;
    _rtw_memcpy(iVar5 + 0x34,param_2,6);
    _rtw_memcpy(iVar5 + 0x3a,(int)param_1 + 0x2f6,6);
    _rtw_memcpy(iVar5 + 0x40,(int)param_1 + 0x2f6,6);
    *(ushort *)(iVar5 + 0x46) = *(ushort *)(iVar5 + 0x46) & 0xf | *(short *)(iVar6 + 0x70c) << 4;
    *(short *)(iVar6 + 0x70c) = *(short *)(iVar6 + 0x70c) + 1;
    *(ushort *)(iVar5 + 0x30) = *(ushort *)(iVar5 + 0x30) & 0xff03 | 0xd0;
    puVar1 = (undefined4 *)(iVar2 + 0x18);
    *puVar1 = 0x18;
    uVar3 = rtw_set_fixed_ie(iVar5 + 0x48,1,local_21,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,4,&local_28,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,&local_29,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,&local_152,puVar1);
    local_129 = 0x6f50;
    local_127 = 0x9a;
    local_126 = 9;
    iVar5 = rtw_set_p2p_attr_content(auStack_125,0,1,local_151);
    local_149 = 1;
    iVar4 = rtw_set_p2p_attr_content(auStack_125 + iVar5,0xc,2,&local_149);
    rtw_set_ie(uVar3,0xdd,iVar5 + 4 + iVar4,&local_129,puVar1);
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
    dump_mgntframe(iVar6,iVar2);
  }
  return;
}
