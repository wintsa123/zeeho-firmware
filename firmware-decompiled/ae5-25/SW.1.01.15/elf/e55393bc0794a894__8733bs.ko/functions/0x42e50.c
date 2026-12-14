// 功能：实现 rtw_set_rpwm：设置、写入或发送数据；调用 printk、RPWM、ATOMIC_READ、rtw_hal_get_hwreg、rtw_hal_set_hwreg，使用字符串 "%s%sRTW: %s: RPWM timeout, force to set RPWM(…"，并访问全局量 LAB_00042f06，根据条件分支处理。
// 名称：rtw_set_rpwm
// 地址：0x42e50
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte rtw_set_rpwm(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined1 local_1a;
  byte local_19 [5];

  local_19[0] = 0xff;
  iVar2 = *(int *)(param_1 + 0x14);
  bVar3 = param_2 & 0xf;
  if (*(char *)(iVar2 + 0xbbc) == '\x01') {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: RPWM timeout, force to set RPWM(0x%02X) again!\n",&_LC0,&_LC0,
             "rtw_set_rpwm",bVar3);
    }
  }
  else {
    if (*(byte *)(iVar2 + 0xb8c) == bVar3) {
      return 0xff;
    }
    if ((1 < *(byte *)(iVar2 + 0xb8c)) && ((param_2 & 0xe) != 0)) {
      return 0xff;
    }
    if (*(char *)(iVar2 + 0xc81) == '\0') {
      return 0xff;
    }
  }
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar1 == 1) || (*(char *)(*(int *)(param_1 + 0x44f0) + 0x24) != '\x01')) {
    *(undefined1 *)(iVar2 + 0xb8d) = 0xc;
    return local_19[0];
  }
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
  if (iVar1 == 1) {
    if ((param_2 & 0xe) == 0) {
      return local_19[0];
    }
    local_19[0] = *(byte *)(iVar2 + 0xb8e) | bVar3;
    if (1 < *(byte *)(iVar2 + 0xb8d)) goto LAB_00042f06;
  }
  else {
    local_19[0] = *(byte *)(iVar2 + 0xb8e) | bVar3;
    if ((1 < *(byte *)(iVar2 + 0xb8d)) || ((param_2 & 0xe) == 0)) goto LAB_00042f06;
  }
  local_19[0] = local_19[0] | 0x40;
LAB_00042f06:
  *(byte *)(iVar2 + 0xb8c) = bVar3;
  local_1a = 0;
  if ((local_19[0] & 0x40) != 0) {
    rtw_hal_get_hwreg(param_1,0x24,&local_1a);
  }
  rtw_hal_set_hwreg(param_1,0x23,local_19);
  *(byte *)(iVar2 + 0xb8e) = *(byte *)(iVar2 + 0xb8e) ^ 0x80;
  if ((local_19[0] & 0x40) == 0) {
    *(byte *)(iVar2 + 0xb8d) = bVar3;
  }
  else {
    rtw_cpwm_polling(param_1,local_19[0],local_1a);
  }
  return local_19[0];
}
