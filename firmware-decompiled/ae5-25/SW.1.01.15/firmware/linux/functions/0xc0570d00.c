// 功能：功能未能确认；可见对 gckKERNEL_QueryProcessDB 的调用。
// 名称：gckKERNEL_QueryDatabase
// 地址：0xc0570d00
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckKERNEL_QueryDatabase(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_24 [3];

  auStack_24[0] = 0x60001;
  auStack_24[1] = 0x90001;
  auStack_24[2] = 0x70001;
  uVar1 = gckKERNEL_QueryProcessDB
                    (param_1,*(undefined4 *)(param_3 + 0x24),*(int *)(param_3 + 0x20) == 0,1,
                     param_3 + 0x28);
  if ((((-1 < (int)uVar1) &&
       (uVar1 = gckKERNEL_QueryProcessDB
                          (param_1,*(undefined4 *)(param_3 + 0x24),*(int *)(param_3 + 0x20) == 0,3,
                           param_3 + 0x50), -1 < (int)uVar1)) &&
      (uVar1 = gckKERNEL_QueryProcessDB
                         (param_1,*(undefined4 *)(param_3 + 0x24),*(int *)(param_3 + 0x20) == 0,4,
                          param_3 + 0x78), -1 < (int)uVar1)) &&
     (uVar1 = gckKERNEL_QueryProcessDB
                        (param_1,*(undefined4 *)(param_3 + 0x24),*(int *)(param_3 + 0x20) == 0,8,
                         param_3 + 0xa0), -1 < (int)uVar1)) {
    puVar2 = auStack_24;
    iVar3 = param_3 + 200;
    do {
      iVar4 = iVar3 + 0x28;
      uVar1 = gckKERNEL_QueryProcessDB
                        (param_1,*(undefined4 *)(param_3 + 0x24),*(int *)(param_3 + 0x20) == 0,
                         *puVar2,iVar3);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      puVar2 = puVar2 + 1;
      iVar3 = iVar4;
    } while (param_3 + 0x140 != iVar4);
    uVar1 = gckKERNEL_QueryProcessDB
                      (param_1,*(undefined4 *)(param_3 + 0x24),*(int *)(param_3 + 0x20) == 0,2,
                       param_3 + 0x118);
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1;
}
