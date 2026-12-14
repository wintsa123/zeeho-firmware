// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 __android_log_print，使用字符串 "[%s:%d] send event failed!"，按多分支选择处理路径。
// 名称：FUN_0001fbac
// 地址：0x1fbac
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001fbac(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  uVar3 = param_2;
  iVar1 = (*(code *)**(undefined4 **)*param_1)();
  if (iVar1 != 0) {
    __android_log_print(6,0,"[%s:%d] send event failed!","sendEvent",0x20d,uVar3);
  }
  __android_log_print(3,0,"!!!!! USB_EVENT ");
  switch(param_2) {
  case 1:
    pcVar2 = " UsbDetectorNotifierItf::NOTIFY_ENUM_HUB_EXCEEDING_MAX_NUM\n";
    break;
  case 2:
    pcVar2 = " UsbDetectorNotifierItf::NOTIFY_ENUM_DEV_NO_RESPONSE\n";
    break;
  case 3:
    pcVar2 = " UsbDetectorNotifierItf::NOTIFY_ENUM_DEV_POWER_EXCEEDED\n";
    break;
  case 4:
    pcVar2 = " UsbDetectorNotifierItf::NOTIFY_ENUM_DEV_NOT_SUPPORT\n";
    break;
  case 5:
    pcVar2 = " UsbDetectorNotifierItf::NOTIFY_ENUM_ROLE_SWITCH_HOST\n";
    break;
  case 6:
    pcVar2 = " UsbDetectorNotifierItf::NOTIFY_ENUM_ROLE_SWITCH_DEVICE\n";
    break;
  default:
    return;
  case 9:
    pcVar2 = " UsbDetectorNotifierItf::NOTIFY_ENUM_DEV_EXCEEDING_MAX_NUM\n";
  }
  __android_log_print(3,0,pcVar2);
  return;
}
