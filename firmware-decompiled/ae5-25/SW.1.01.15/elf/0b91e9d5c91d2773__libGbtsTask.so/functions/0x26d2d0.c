// 功能：将调用转交给 dm_acl_close。
// 名称：CH_Close
// 地址：0x26d2d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026d2fa) */

void CH_Close(int param_1,undefined4 param_2,undefined4 param_3)

{
  dm_acl_close(param_1 + -0x58,2,param_2,param_3);
  return;
}
