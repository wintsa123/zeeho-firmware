// 功能：功能未能确认；可见循环处理逻辑。
// 名称：direct_map_iterate
// 地址：0x198cc
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_map_iterate(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 != 0) {
    uVar2 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + uVar2 * 8 + 4);
      if (iVar1 - 1U < 0xfffffffd || iVar1 == -2) {
        iVar1 = (*param_2)(param_1,iVar1,param_3);
        if (iVar1 != 0) {
          return;
        }
        uVar3 = *(uint *)(param_1 + 4);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  return;
}
