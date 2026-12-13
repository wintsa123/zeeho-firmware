// 功能：功能未能确认；可见调用方 curl_easy_recv。
// 名称：FUN_000403f0
// 地址：0x403f0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000403f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(iVar2 + 0x10c);
  *param_5 = 0;
  local_1c = 0x38;
  iVar1 = (**(code **)(iVar2 + ((iVar1 == param_2) + 0x44) * 4))();
  if (-1 < iVar1) {
    local_1c = 0;
    *param_5 = iVar1 + *param_5;
  }
  return local_1c;
}
