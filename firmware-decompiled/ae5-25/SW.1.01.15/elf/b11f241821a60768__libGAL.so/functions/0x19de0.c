// 功能：功能未能确认；可见对 gcfDumpApi 的调用。
// 名称：gcfDumpArrayToken
// 地址：0x19de0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcfDumpArrayToken(int *param_1,int param_2)

{
  int iVar1;

  if (DAT_00055500 == 0) {
    return 0;
  }
  if (param_1 == (int *)0x0) {
    gcfDumpApi("$$ <nil>");
  }
  else {
    iVar1 = *param_1;
    while (param_2 != iVar1) {
      gcfDumpApi("$$ 0x%08X: 0x%08X 0x%08X",param_1,iVar1,param_1[1]);
      param_1 = param_1 + 2;
      iVar1 = *param_1;
    }
    gcfDumpApi("$$ 0x%08X: 0x%08X",param_1,param_2);
  }
  gcfDumpApi("$$ **********");
  return 0;
}
