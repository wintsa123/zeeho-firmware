// 功能：实现 rtw_edcca_mode_update：设置、写入或发送数据；调用 rtw_get_edcca_modes_str、printk，使用字符串 "%s%sRTW: update edcca_mode:%s "，并访问全局量 LAB_00048a76，根据条件分支处理。
// 名称：rtw_edcca_mode_update
// 地址：0x489f0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_edcca_mode_update(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  char local_1f;
  char local_1e;
  undefined1 auStack_1d [25];

  cVar1 = *(char *)(*(int *)(param_1 + 0x104) + 0x2fa4);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0xac8) = 0;
    *(undefined1 *)(param_1 + 0xac9) = 0;
    return;
  }
  if (cVar1 == '\x01') {
    if (*(char *)(*(int *)(param_1 + 0x104) + 0x2fa5) == '\0') {
      *(undefined1 *)(param_1 + 0xac8) = 1;
      *(undefined1 *)(param_1 + 0xac9) = 1;
      return;
    }
    *(undefined1 *)(param_1 + 0xac8) = 2;
    *(undefined1 *)(param_1 + 0xac9) = 2;
    return;
  }
  local_1f = *(char *)(param_1 + 0x67f);
  if (local_1f == '\x03') {
    if ((*(byte *)(param_1 + 0x67e) & 0x80) != 0) {
      uVar4 = 0;
LAB_00048a76:
      local_1f = _rtw_regd_to_edcca_mode[uVar4 * 4];
      goto LAB_00048a1a;
    }
    uVar4 = (uint)(byte)(&_LANCHOR0)[(uint)*(byte *)(param_1 + 0x67e) * 4];
    if (uVar4 < 0xb) goto LAB_00048a76;
    *(undefined1 *)(param_1 + 0xac8) = 0;
    local_1f = '\0';
    local_1e = *(char *)(param_1 + 0x680);
    if (local_1e != '\x03') goto LAB_00048a2a;
    bVar2 = *(byte *)(param_1 + 0x67e);
LAB_00048aae:
    uVar4 = (uint)(byte)(&DAT_001197d2)[(uint)bVar2 * 4];
    if (10 < uVar4) {
      local_1e = '\0';
      goto LAB_00048a2a;
    }
  }
  else {
LAB_00048a1a:
    *(char *)(param_1 + 0xac8) = local_1f;
    local_1e = *(char *)(param_1 + 0x680);
    if (local_1e != '\x03') goto LAB_00048a2a;
    bVar2 = *(byte *)(param_1 + 0x67e);
    if ((bVar2 & 0x80) == 0) goto LAB_00048aae;
    uVar4 = 0;
  }
  local_1e = _rtw_regd_to_edcca_mode[uVar4 * 4];
LAB_00048a2a:
  *(char *)(param_1 + 0xac9) = local_1e;
  if (rtw_drv_log_level != 0) {
    uVar3 = rtw_get_edcca_modes_str(auStack_1d,&local_1f);
    printk("%s%sRTW: update edcca_mode:%s\n",&_LC1,&_LC1,uVar3);
  }
  return;
}
