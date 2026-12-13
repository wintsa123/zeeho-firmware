// 功能：功能未能确认；可见对 dev_err、dev_warn 的调用。
// 名称：sensors_test_show
// 地址：0xc0613730
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sensors_test_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char *param3;

  iVar1 = *(int *)(param_1 + 0x4c);
  if (*(code **)(iVar1 + 0x74) == (code *)0x0) {
    dev_err(param_1,"Invalid sensor class self test handle\n",iVar1,0,param_4);
    return 0xffffffea;
  }
  iVar1 = (**(code **)(iVar1 + 0x74))(iVar1);
  param3 = "pass";
  if (iVar1 != 0) {
    dev_warn(param_1,"self test failed.(%d)\n",iVar1);
    param3 = "fail";
  }
  snprintf(param_3,0x1000,"%s\n",param3);
  return 5;
}
