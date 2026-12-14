// 功能：CFCP 按键上报函数：根据 state 区分按下（1）、释放（0xff）和忽略（3），调试开关开启时打印按键信息，最终发送 EV_KEY 按键事件和 EV_SYN 同步事件。
// 名称：cfcp_report_key
// 地址：0xc05e8fcc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfcp_report_key(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 3) {
    if (_DAT_c084aae4 != 0) {
      printk(&DAT_c077af00,"cfcp_report_key",8,param_1);
    }
  }
  else {
    if (param_2 == 1) {
      if (_DAT_c084aae4 != 0) {
        printk(&DAT_c077af30,"cfcp_report_key",0xc,param_1);
      }
      uVar1 = 1;
      goto LAB_c05e9002;
    }
    if (param_2 != 0xff) {
      if (_DAT_c084aae4 != 0) {
        printk(&DAT_c077af88,"cfcp_report_key",0x16,param_1,param_2);
      }
      return;
    }
    if (_DAT_c084aae4 != 0) {
      printk(&DAT_c077af60,"cfcp_report_key",0x10,param_1);
    }
    input_event(_DAT_c084aae0,1,param_1);
    input_event(_DAT_c084aae0,0,0);
  }
  uVar1 = 0;
LAB_c05e9002:
  input_event(_DAT_c084aae0,1,param_1,uVar1);
  input_event(_DAT_c084aae0,0,0);
  return;
}
