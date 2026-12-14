// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_0001b4b8、__android_log_print、FUN_0001aabc、FUN_0001b3cc、memset，使用字符串 "/tmp/usb_module_parameters_dir_link/platform_…"，并访问全局量 DAT_00029a76，按多分支选择处理路径。
// 名称：FUN_0001c0ec
// 地址：0x1c0ec
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c0ec(int *param_1)

{
  int iVar1;
  char *param0;
  undefined4 uVar2;
  uint uVar3;
  char local_118 [260];

  uVar3 = param_1[0x11];
  if (0x10 < uVar3) {
    if (uVar3 == 0x10000) {
      (**(code **)(*param_1 + 0x28))(param_1,1,0);
      (**(code **)(*param_1 + 0x3c))(param_1,0);
      uVar2 = 1;
    }
    else {
      if (uVar3 != 0x20000) goto switchD_0001c102_caseD_6;
      (**(code **)(*param_1 + 0x28))(param_1,1,0);
      (**(code **)(*param_1 + 0x3c))(param_1,0);
      uVar2 = 0;
    }
    FUN_0001b4b8("/tmp/usb_module_parameters_dir_link/platform_host_mode_apple_function",uVar2);
    param_1[0x12] = uVar3;
    return 0;
  }
  if (uVar3 < 2) {
switchD_0001c102_caseD_6:
    __android_log_print(6,"UsbManagerImpl","%s: unknown usb function type:%d","doConfigUsbFunction",
                        uVar3);
    return 0xffffffff;
  }
  switch(uVar3) {
  case 2:
    FUN_0001b4b8("/sys/class/android_usb/android0/enable",0);
    FUN_0001aabc("/sys/class/android_usb/android0/functions",&DAT_00029a76,0);
    FUN_0001b4b8("/tmp/usb_module_parameters_dir_link/apple_role",0);
    FUN_0001b4b8("/sys/class/android_usb/android0/enable",1);
    FUN_0001b3cc();
    FUN_0001b4b8("/proc/sys/net/ipv6/conf/apple_usb0/optimistic_dad",1);
    FUN_0001b4b8("/proc/sys/net/ipv6/neigh/apple_usb0/retrans_time",5);
    FUN_0001b4b8("/sys/module/android/parameters/usb_device_vid",0x5ac);
    iVar1 = 2;
    goto LAB_0001c19c;
  case 3:
    FUN_0001b4b8("/sys/class/android_usb/android0/enable",0);
    FUN_0001aabc("/sys/class/android_usb/android0/functions",&DAT_00029a72,0);
    FUN_0001b4b8("/tmp/usb_module_parameters_dir_link/apple_role",0);
    FUN_0001b4b8("/sys/class/android_usb/android0/enable",1);
    FUN_0001b3cc();
    FUN_0001b4b8("/proc/sys/net/ipv6/conf/apple_usb0/optimistic_dad",1);
    FUN_0001b4b8("/proc/sys/net/ipv6/neigh/apple_usb0/retrans_time",5);
    FUN_0001b4b8("/sys/module/android/parameters/usb_device_vid",0x5ac);
    iVar1 = 3;
LAB_0001c19c:
    param_1[0x12] = iVar1;
    iVar1 = 1;
    goto LAB_0001c1d4;
  case 4:
    FUN_0001b4b8("/sys/class/android_usb/android0/enable",0);
    FUN_0001aabc("/sys/class/android_usb/android0/functions",&DAT_00029a66,0);
    FUN_0001b4b8("/tmp/usb_module_parameters_dir_link/apple_role",1);
    FUN_0001b4b8("/sys/class/android_usb/android0/enable",1);
    iVar1 = 4;
    break;
  case 5:
    FUN_0001b4b8("/sys/class/android_usb/android0/enable",0);
    FUN_0001aabc("/sys/class/android_usb/android0/functions","iap,eap",0);
    FUN_0001b4b8("/tmp/usb_module_parameters_dir_link/apple_role",1);
    FUN_0001b4b8("/sys/class/android_usb/android0/enable",1);
    iVar1 = 5;
    break;
  default:
    goto switchD_0001c102_caseD_6;
  case 0xd:
    FUN_0001b4b8("/sys/class/android_usb/android0/enable",0);
    FUN_0001aabc("/sys/class/android_usb/android0/functions",&DAT_00029a5e,0);
    FUN_0001b4b8("/tmp/usb_module_parameters_dir_link/apple_role",1);
    FUN_0001b4b8("/sys/class/android_usb/android0/enable",1);
    iVar1 = 0xd;
    break;
  case 0x10:
    local_118[0] = '\0';
    local_118[1] = '\0';
    local_118[2] = '\0';
    local_118[3] = '\0';
    memset(local_118 + 4,0,0xfc);
    param0 = local_118;
    iVar1 = FUN_0001aabc("/sys/devices/platform/sp-uphy.0/delay_switch","h",0);
    if (iVar1 == 0) {
      memset(param0,0,0x100);
      snprintf(param0,0x100,"/sys/devices/platform/sp-udc.%d/full_spd",1);
      FUN_0001aabc(param0,"h",0);
    }
    FUN_0001b4b8("/sys/class/android_usb/android0/enable",0);
    FUN_0001aabc("/sys/class/android_usb/android0/functions","adb",0);
    FUN_0001b4b8("/sys/class/android_usb/android0/enable",1);
    if (iVar1 != 0) {
      param0 = "/sys/devices/platform/sp-uphy.0/delay_switch";
    }
    FUN_0001aabc(param0,"d",0);
    param_1[0x12] = 0x10;
    return 0;
  }
  param_1[0x12] = iVar1;
  iVar1 = 2;
LAB_0001c1d4:
  param_1[0xf] = iVar1;
  return 0;
}
