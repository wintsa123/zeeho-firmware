// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：halrf_cmn_info_hook
// 地址：0xeb6c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_cmn_info_hook(int param_1,undefined4 param_2,undefined4 param_3)

{
  switch(param_2) {
  case 0:
    *(undefined4 *)(param_1 + 0x6f4) = param_3;
    return;
  case 1:
    *(undefined4 *)(param_1 + 0x6f8) = param_3;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x6fc) = param_3;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x708) = param_3;
    return;
  case 4:
    *(undefined4 *)(param_1 + 0x70c) = param_3;
  }
  return;
}
