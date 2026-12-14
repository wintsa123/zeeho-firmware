// 功能：替换 IDR 中指定 ID 对应的指针，返回旧指针
// 名称：idr_replace
// 地址：0xc052e998
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 idr_replace(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if ((int)param_3 < 0) {
    return 0xffffffea;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    uVar1 = (*(int *)(iVar4 + 4) + 1) * 8;
    uVar5 = uVar1;
    if (0x1e < (int)uVar1) {
      uVar5 = 0x1f;
    }
    if ((int)param_3 <= (1 << (uVar5 & 0xff)) + -1) {
      uVar1 = uVar1 - 8;
      if (0 < (int)uVar1) {
        do {
          uVar5 = uVar1 & 0xff;
          uVar1 = uVar1 - 8;
          iVar4 = *(int *)(iVar4 + (((int)param_3 >> uVar5 & 0xffU) + 2) * 4);
          uVar5 = 0;
          if (iVar4 != 0) {
            uVar5 = uVar1;
          }
        } while ((iVar4 != 0 && uVar1 != 0) && -1 < (int)uVar5);
        if (iVar4 == 0) {
          return 0xfffffffe;
        }
      }
      if ((int)((*(uint *)(iVar4 + 0x40c + ((int)(param_3 & 0xff) >> 5) * 4) >> (param_3 & 0x1f)) <<
               0x1f) < 0) {
        iVar3 = (param_3 & 0xff) + 2;
        uVar2 = *(undefined4 *)(iVar4 + iVar3 * 4);
        *(undefined4 *)(iVar4 + iVar3 * 4) = param_2;
        return uVar2;
      }
    }
  }
  return 0xfffffffe;
}
