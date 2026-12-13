// 功能：功能未能确认；可见对 send 的调用。
// 名称：FUN_00012868
// 地址：0x12868
// 组件：iproxy
// 反编译器：Ghidra 12.2

void FUN_00012868(int param_1,void *param_2,size_t param_3)

{
  int iVar1;

  iVar1 = FUN_000125b4(param_1,1,1000);
  if (iVar1 < 1) {
    return;
  }
  send(param_1,param_2,param_3,0x4000);
  return;
}
