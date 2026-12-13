// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// 名称：type_show
// 地址：0x12358
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 type_show(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;

  switch(*(undefined4 *)(param_1 + 0x140)) {
  case 0:
    uVar1 = 4;
    builtin_strncpy(param_3,"MMC\n",5);
    break;
  case 1:
    builtin_strncpy(param_3,"SD\n",4);
    return 3;
  case 2:
    builtin_strncpy(param_3,"SDIO\n",6);
    return 5;
  case 3:
    builtin_strncpy(param_3,"SDcombo\n",9);
    return 8;
  default:
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
