// 功能：功能未能确认；函数体调用了 FUN_000178c0。
// 名称：gzdirect
// 地址：0x17e14
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int gzdirect(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (((param_1[4] == 0x1c4f) && (param_1[0xc] == 0)) && (*param_1 == 0)) {
      FUN_000178c0();
    }
    iVar1 = param_1[0xb];
  }
  return iVar1;
}
