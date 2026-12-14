// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0002a40a，使用字符串 "WPA: Add group state machine for VLAN-ID %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a490
// 地址：0x2a490
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002a490(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    FUN_000337a0(2,"WPA: Add group state machine for VLAN-ID %d",param_2,param_4,param_4);
    piVar1 = (int *)FUN_0002a40a(param_1,param_2,0);
    if (piVar1 != (int *)0x0) {
      param_1 = (int *)*param_1;
      *piVar1 = *param_1;
      *param_1 = (int)piVar1;
    }
  }
  return;
}
