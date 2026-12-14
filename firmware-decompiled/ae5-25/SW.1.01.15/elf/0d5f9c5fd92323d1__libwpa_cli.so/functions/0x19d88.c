// 功能：实现 wpa_scnprintf：处理相关业务逻辑；调用 vsnprintf，根据条件分支处理，返回处理结果。
// 名称：wpa_scnprintf
// 地址：0x19d88
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

uint wpa_scnprintf(char *param_1,size_t param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_4;

  if ((param_2 == 0) ||
     (uStack_4 = param_4, uVar1 = vsnprintf(param_1,param_2,param_3,&uStack_4), (int)uVar1 < 0)) {
    uVar1 = 0;
  }
  else if (param_2 <= uVar1) {
    uVar1 = param_2 - 1;
  }
  return uVar1;
}
