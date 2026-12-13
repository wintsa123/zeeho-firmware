// 功能：QByteArray：调整元素数量。
// 名称：resize
// 地址：0x414e4070
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::resize(int) */

void __thiscall QByteArray::resize(QByteArray *this,int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  puVar1 = *(uint **)this;
  uVar5 = param_1 & ~(param_1 >> 0x1f);
  if (((puVar1[3] == 0x10) || (1 < *puVar1)) || ((int)puVar1[1] <= (int)uVar5)) {
    if ((param_1 < 1) && (-1 < *(char *)((int)puVar1 + 0xb))) {
      uVar2 = FUN_414e5188(0);
      iVar3 = FUN_414d5546(*(undefined4 *)this);
      if (iVar3 == 0) {
        FUN_414e5180(*(undefined4 *)this);
      }
      *(undefined4 *)this = uVar2;
    }
    else {
      uVar6 = uVar5 + 1;
      if ((puVar1[1] == 0) && (*puVar1 == 0xffffffff)) {
        iVar3 = FUN_414e5188(uVar6);
        if (iVar3 == 0) {
          qBadAlloc();
        }
        *(uint *)(iVar3 + 4) = uVar5;
        *(undefined1 *)(uVar5 + iVar3 + *(int *)(iVar3 + 0xc)) = 0;
        *(int *)this = iVar3;
      }
      else {
        if (((1 < *puVar1) || ((puVar1[2] & 0x7fffffff) < uVar6)) ||
           ((-1 < *(char *)((int)puVar1 + 0xb) &&
            (((int)uVar5 < (int)puVar1[1] && (uVar6 < (puVar1[2] & 0x7fffffff) >> 1)))))) {
          uVar4 = FUN_414e5148();
          reallocData(this,uVar6,uVar4 | 8);
        }
        iVar3 = *(int *)this;
        if ((*(uint *)(iVar3 + 8) & 0x7fffffff) != 0) {
          *(uint *)(iVar3 + 4) = uVar5;
          *(undefined1 *)(uVar5 + iVar3 + *(int *)(iVar3 + 0xc)) = 0;
        }
      }
    }
  }
  else {
    puVar1[1] = uVar5;
  }
  return;
}
