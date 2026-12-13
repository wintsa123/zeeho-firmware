// 功能：功能未能确认；可见对 nla_memcpy 的调用。
// 名称：FUN_000276dc
// 地址：0x276dc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_000276dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];
  int local_10;

  iVar1 = FUN_0004b928(auStack_18,3,param_1,&DAT_000708f4);
  if (-1 < iVar1) {
    if (local_10 == 0) {
      iVar1 = -0xe;
    }
    else {
      nla_memcpy(param_2,local_10,0x1c);
      iVar1 = 0;
    }
  }
  return iVar1;
}
