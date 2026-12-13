// 功能：设置 bits_ll。
// 名称：set_bits_ll
// 地址：0xc0540200
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 set_bits_ll(uint *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;

  uVar2 = *param_1;
  if ((uVar2 & param_2) != 0) {
    return 0xfffffff0;
  }
  while( true ) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      uVar4 = *param_1;
      bVar3 = false;
      if (uVar4 == uVar2) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar3 = true;
        if (bVar1) {
          bVar3 = false;
          *param_1 = uVar2 | param_2;
        }
      }
    } while (bVar3);
    if (uVar2 == uVar4) break;
    uVar2 = uVar4;
    if ((uVar4 & param_2) != 0) {
      return 0xfffffff0;
    }
  }
  return 0;
}
