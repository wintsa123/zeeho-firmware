// 功能：接收 HID 输入报告：校验驱动存在并取得 report，调用 hid_report_raw_event 解析，若驱动提供 raw_event 回调则调用，并做调试转储。
// 名称：hid_input_report
// 地址：0xc0606430
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hid_input_report(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;

  if (param_1 == 0) {
    return -0x13;
  }
  iVar1 = down_trylock(param_1 + 0xc78);
  if (iVar1 != 0) {
    return -0x10;
  }
  iVar1 = *(int *)(param_1 + 0xdc0);
  if (iVar1 == 0) {
    iVar1 = -0x13;
  }
  else {
    if (param_4 == 0) {
      if (_DAT_c084b0a8 != 0) {
        printk(&DAT_c077e26c,"drivers/hid/hid-core.c");
      }
    }
    else {
      if (param_1 + 0xf18 != *(int *)(param_1 + 0xf18)) {
        hid_dump_report(param_1,param_2,param_3,param_4);
      }
      iVar2 = hid_get_report(param_2 * 0x40c + param_1 + 0x38,param_3);
      if (iVar2 != 0) {
        pcVar4 = *(code **)(iVar1 + 0x1c);
        if (pcVar4 != (code *)0x0) {
          piVar3 = *(int **)(*(int *)(param_1 + 0xdc0) + 0x18);
          if (piVar3 == (int *)0x0) {
LAB_c06064b6:
            iVar1 = (*pcVar4)(param_1,iVar2,param_3,param_4);
            if (iVar1 < 0) goto LAB_c06064d6;
          }
          else {
            iVar1 = *piVar3;
            while (iVar1 != -2) {
              if ((iVar1 == -1) || (*(int *)(iVar2 + 0xc) == iVar1)) goto LAB_c06064b6;
              piVar3 = piVar3 + 1;
              iVar1 = *piVar3;
            }
          }
        }
        iVar1 = hid_report_raw_event(param_1,param_2,param_3,param_4,param_5);
        goto LAB_c06064d6;
      }
    }
    iVar1 = -1;
  }
LAB_c06064d6:
  up(param_1 + 0xc78);
  return iVar1;
}
