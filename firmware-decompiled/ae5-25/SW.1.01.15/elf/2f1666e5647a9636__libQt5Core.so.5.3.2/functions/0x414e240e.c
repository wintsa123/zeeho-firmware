// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QBitArray::count、__popcountdi2、__popcountsi2、FUN_414e2982，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：count
// 地址：0x414e240e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::count(bool) const */

int __thiscall QBitArray::count(QBitArray *this,bool param_1)

{
  int iVar1;
  int extraout_r2;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 auStack_a0 [128];

  iVar6 = *(int *)this;
  iVar5 = 0;
  iVar1 = *(int *)(iVar6 + 4);
  puVar7 = (undefined4 *)(iVar6 + *(int *)(iVar6 + 0xc) + iVar1);
  puVar3 = (undefined4 *)(*(int *)(iVar6 + 0xc) + 1 + iVar6);
  for (puVar4 = puVar3; (undefined4 *)((int)puVar4 + 7) <= puVar7; puVar4 = puVar4 + 2) {
    iVar1 = __popcountdi2(*puVar4,puVar4[1],iVar1,auStack_a0 + 0x80);
    iVar5 = iVar5 + iVar1;
    iVar1 = extraout_r2;
  }
  uVar2 = ((int)puVar7 + 1) - (int)puVar3 & 0xfffffff8;
  if ((undefined4 *)((int)puVar7 + 1) < puVar3) {
    uVar2 = 0;
  }
  puVar3 = (undefined4 *)((int)puVar3 + uVar2);
  puVar4 = puVar3;
  if ((undefined4 *)((int)puVar3 + 3) <= puVar7) {
    puVar4 = puVar3 + 1;
    iVar1 = __popcountsi2(*puVar3);
    iVar5 = iVar5 + iVar1;
  }
  puVar3 = puVar4;
  if ((undefined4 *)((int)puVar4 + 1) < puVar7) {
    puVar3 = (undefined4 *)((int)puVar4 + 2);
    iVar1 = __popcountsi2(*(undefined2 *)puVar4);
    iVar5 = iVar5 + iVar1;
  }
  if (puVar3 < puVar7) {
    iVar1 = __popcountsi2(*(undefined1 *)puVar3);
    iVar5 = iVar5 + iVar1;
  }
  if (!param_1) {
    iVar1 = FUN_414e2982(this);
    iVar5 = iVar1 - iVar5;
  }
  return iVar5;
}
