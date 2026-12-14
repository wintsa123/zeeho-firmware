// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d7bc0、FUN_415d3216、QString::resize、FUN_415d7da2、FUN_414e76c0，操作全局量 LAB_415d800c、LAB_415d8048，根据条件分支处理，包含循环遍历。
// 名称：FUN_415d7fcc
// 地址：0x415d7fcc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d7fcc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  iVar3 = 0;
  do {
    uVar1 = FUN_415d7bc0(param_1);
    uVar2 = uVar1 & 0xffff;
    if (uVar2 == 0) {
      if (param_2 != (int *)0x0) {
        *param_2 = 0;
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x198) + 4) - iVar3;
      FUN_415d3216(param_1,(QString *)(param_1 + 0x198),iVar3,*(int *)(param_1 + 0x198),param_4);
      QString::resize((QString *)(param_1 + 0x198),iVar3);
      return 0;
    }
    if (uVar2 == 0x3a) {
      if ((param_2 == (int *)0x0) || (*param_2 != 0)) {
        FUN_415d7da2(param_1,0x3a);
        return iVar3;
      }
      *param_2 = iVar3 + 2;
    }
    else if (uVar2 < 0x3b) {
      if (uVar2 < 0x24) {
        if ((8 < uVar2) && ((1 << (uVar2 - 9 & 0xff) & 0x7800013U) != 0)) goto LAB_415d800c;
      }
      else {
        if (0x2c < uVar2) {
          bVar4 = uVar2 == 0x2f;
          goto LAB_415d8048;
        }
        if (uVar2 != 0x24) goto LAB_415d800c;
      }
    }
    else {
      if (uVar2 < 0x5f) {
        if ((0x5c < uVar2) || ((uVar1 & 0xffc0) == 0)) goto LAB_415d800c;
        bVar4 = uVar2 == 0x5b;
      }
      else {
        bVar4 = uVar2 == 0x7c;
      }
LAB_415d8048:
      if (bVar4) {
LAB_415d800c:
        FUN_415d7da2(param_1,uVar2);
        if (param_2 == (int *)0x0) {
          return iVar3;
        }
        if (*param_2 == iVar3 + 1) {
          *param_2 = 0;
          FUN_415d7da2(param_1,0x3a);
          return iVar3 + -1;
        }
        return iVar3;
      }
    }
    FUN_414e76c0(param_1 + 0x198,uVar2);
    iVar3 = iVar3 + 1;
  } while( true );
}
