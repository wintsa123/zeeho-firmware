// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xt_find_jump_offset
// 地址：0xc064d178
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xt_find_jump_offset(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = 0;
  while( true ) {
    do {
      uVar1 = param_3;
      param_3 = iVar2 + uVar1 >> 1;
      if ((int)uVar1 <= iVar2) {
        return 0;
      }
      uVar3 = *(uint *)(param_1 + param_3 * 4);
    } while (param_2 < uVar3);
    if (param_2 <= uVar3) break;
    iVar2 = param_3 + 1;
    param_3 = uVar1;
  }
  return 1;
}
