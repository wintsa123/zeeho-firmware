// 功能：QString：调整元素数量。
// 名称：resize
// 地址：0x4150f2d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::resize(int) */

void __thiscall QString::resize(QString *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  uVar4 = param_1 & ~(param_1 >> 0x1f);
  puVar3 = *(uint **)this;
  if (puVar3[3] == 0x10) {
    if (param_1 < 1) goto LAB_4150f2f4;
LAB_4150f318:
    if (*puVar3 < 2) {
LAB_4150f31e:
      if ((uVar4 + 1 <= (puVar3[2] & 0x7fffffff)) &&
         (((*(char *)((int)puVar3 + 0xb) < '\0' || ((int)puVar3[1] <= (int)uVar4)) ||
          ((puVar3[2] & 0x7fffffff) >> 1 <= uVar4 + 1)))) goto LAB_4150f348;
    }
  }
  else {
    if (*puVar3 < 2) {
      if ((int)uVar4 < (int)puVar3[1]) {
        puVar3[1] = uVar4;
        return;
      }
      if (param_1 < 1) goto LAB_4150f2f4;
      goto LAB_4150f31e;
    }
    if (param_1 < 1) {
LAB_4150f2f4:
      if (-1 < *(char *)((int)puVar3 + 0xb)) {
        uVar1 = FUN_415125b4(0);
        iVar2 = FUN_414d5546(*(undefined4 *)this);
        if (iVar2 == 0) {
          FUN_415125ac(*(undefined4 *)this);
        }
        *(undefined4 *)this = uVar1;
        return;
      }
      goto LAB_4150f318;
    }
  }
  reallocData(this,uVar4 + 1,true);
LAB_4150f348:
  iVar2 = *(int *)this;
  if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
    *(uint *)(iVar2 + 4) = uVar4;
    *(undefined2 *)(iVar2 + uVar4 * 2 + *(int *)(iVar2 + 0xc)) = 0;
  }
  return;
}
