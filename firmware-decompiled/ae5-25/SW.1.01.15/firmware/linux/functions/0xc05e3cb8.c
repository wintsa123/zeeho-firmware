// 功能：serio 设备 uevent 生成：通过 add_uevent_var 暴露 SERIO_TYPE/PROTO/ID/EXTRA、MODALIAS 及固件 ID 环境变量。
// 名称：serio_uevent
// 地址：0xc05e3cb8
// 组件：Linux
// 反编译器：Ghidra 12.2

int serio_uevent(int param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return -0x13;
  }
  iVar1 = add_uevent_var(param_2,"SERIO_TYPE=%02x",*(undefined1 *)(param_1 + -0x43));
  if ((((iVar1 == 0) &&
       (iVar1 = add_uevent_var(param_2,"SERIO_PROTO=%02x",*(undefined1 *)(param_1 + -0x40)),
       iVar1 == 0)) &&
      (iVar1 = add_uevent_var(param_2,"SERIO_ID=%02x",*(undefined1 *)(param_1 + -0x41)), iVar1 == 0)
      ) && (iVar1 = add_uevent_var(param_2,"SERIO_EXTRA=%02x",*(undefined1 *)(param_1 + -0x42)),
           iVar1 == 0)) {
    iVar1 = add_uevent_var(param_2,"MODALIAS=serio:ty%02Xpr%02Xid%02Xex%02X",
                           *(undefined1 *)(param_1 + -0x43),*(undefined1 *)(param_1 + -0x40),
                           *(undefined1 *)(param_1 + -0x41),*(undefined1 *)(param_1 + -0x42));
    if ((iVar1 == 0) && (*(char *)(param_1 + -0xc4) != '\0')) {
      iVar1 = add_uevent_var(param_2,"SERIO_FIRMWARE_ID=%s",param_1 + -0xc4);
      return iVar1;
    }
  }
  return iVar1;
}
