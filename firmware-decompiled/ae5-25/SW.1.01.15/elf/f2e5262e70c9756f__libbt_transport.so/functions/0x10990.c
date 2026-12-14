// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 logsystem_get_level、puts，使用字符串 "[Bt_Stack][bt_uart]BT UART set baudrate to 11…"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00010990
// 地址：0x10990
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010990(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;

  switch(param_1) {
  case 0:
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate to 115200!");
    }
    uVar2 = 0x1c200;
    break;
  case 1:
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate to 230400!");
    }
    uVar2 = 0x38400;
    break;
  case 2:
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate to 460800!");
    }
    uVar2 = 0x70800;
    break;
  case 3:
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate to 576000!");
    }
    uVar2 = 0x8ca00;
    break;
  case 4:
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate to 921600!");
    }
    uVar2 = 0xe1000;
    break;
  case 5:
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate to 3M!");
    }
    uVar2 = 3000000;
    break;
  default:
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate ERR!");
    }
    uVar2 = 0;
  }
  return uVar2;
}
