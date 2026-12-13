// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e6daf2
// 地址：0x2e6daf2
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6daf2(undefined4 *param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f34) == 0) {
    return 0;
  }
  do {
    iVar1 = 100;
    while (iVar1 = iVar1 + -1, iVar1 != 0) {
      if ((((uint *)*param_1)[1] >> 1 & 1) != 0) {
        return *(uint *)*param_1 & 0xff;
      }
    }
  } while( true );
}
