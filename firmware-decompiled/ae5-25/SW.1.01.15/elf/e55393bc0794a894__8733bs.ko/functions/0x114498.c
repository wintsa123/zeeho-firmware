// 功能：实现 rtw_btc_ex_scan_notify_without_bt：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0x2e8、0x2f4。
// 名称：rtw_btc_ex_scan_notify_without_bt
// 地址：0x114498
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_scan_notify_without_bt
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;

  if (*(char *)(param_1 + 0x2e8) != '\0') {
    if (param_2 == 1) {
      uVar1 = 1;
      if (*(char *)(param_1 + 0x70) != '\0') {
        uVar1 = 2;
      }
    }
    else {
      uVar1 = 1;
    }
    *(undefined4 *)(param_1 + 200) = uVar1;
    pcVar2 = *(code **)(*(int *)(param_1 + 0x2f4) + 0x68);
    (*pcVar2)(param_1,1,param_3,pcVar2,param_4);
  }
  return;
}
