// 功能：功能未能确认。
// 名称：elv_rb_find
// 地址：0xc0518c08
// 组件：Linux
// 反编译器：Ghidra 12.2

int elv_rb_find(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  iVar1 = *param_1;
  while( true ) {
    while( true ) {
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = *(uint *)(iVar1 + -0x14);
      bVar3 = uVar2 <= param_4;
      if (param_4 == uVar2) {
        bVar3 = *(uint *)(iVar1 + -0x18) <= param_3;
      }
      if (bVar3) break;
      iVar1 = *(int *)(iVar1 + 8);
    }
    bVar3 = param_4 <= uVar2;
    if (uVar2 == param_4) {
      bVar3 = param_3 <= *(uint *)(iVar1 + -0x18);
    }
    if (bVar3) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1 + -0x50;
}
