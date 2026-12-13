// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_000112b2
// 地址：0x112b2
// 组件：chipcheck
// 反编译器：Ghidra 12.2

int FUN_000112b2(uint *param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_1[1];
  if (*param_1 < param_1[1] + param_2) {
    printf("%s ERROR: Buffer too small\n","Feasycom");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  param_1[1] = param_1[1] + param_2;
  return uVar1 + param_1[2];
}
