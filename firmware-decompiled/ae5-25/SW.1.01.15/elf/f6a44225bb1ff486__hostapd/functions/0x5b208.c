// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0005b208
// 地址：0x5b208
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005b208(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  free(*(void **)(param_2 + 0x14));
  FUN_00033632(param_2,0x48);
  return;
}
