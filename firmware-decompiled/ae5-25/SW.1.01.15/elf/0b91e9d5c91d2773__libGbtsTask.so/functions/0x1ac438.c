// 功能：将调用转交给 FUN_001ac128。
// 名称：CsrBtCmL2caDisconnectCfmHandler
// 地址：0x1ac438
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001ac460) */

void CsrBtCmL2caDisconnectCfmHandler(int *param_1)

{
  FUN_001ac128(param_1,1,*(undefined2 *)(*param_1 + 4),*(undefined2 *)(*param_1 + 0xc));
  return;
}
