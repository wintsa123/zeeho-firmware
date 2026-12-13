// 功能：功能未能确认。
// 名称：gen_new_htid
// 地址：0xc0644364
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gen_new_htid(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0x800;
  iVar2 = param_1[3];
  while( true ) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x7ff) {
      iVar2 = 1;
    }
    iVar4 = iVar4 + -1;
    param_1[3] = iVar2;
    if (iVar4 == 0) break;
    piVar3 = (int *)*param_1;
    uVar1 = iVar2 << 0x14 | 0x80000000;
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return uVar1;
      }
      if (uVar1 == piVar3[1]) break;
      piVar3 = (int *)*piVar3;
    }
  }
  return 0;
}
