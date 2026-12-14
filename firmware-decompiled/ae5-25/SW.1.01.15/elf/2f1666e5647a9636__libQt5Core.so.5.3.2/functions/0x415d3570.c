// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d7bc0、FUN_415d3216、QString::resize、CARRY4、FUN_414e76c0，使用字符串 "Invalid XML character."，并访问全局量 LAB_415d358e，根据条件分支处理。
// 名称：FUN_415d3570
// 地址：0x415d3570
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415d3570(int param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbStack_2c;
  int iStack_28;

  iVar6 = *(int *)(*(int *)(param_1 + 0x198) + 4);
  iVar5 = *(int *)(param_1 + 0x90);
  iVar7 = param_1;
  pbStack_2c = param_2;
  iStack_28 = param_3;
LAB_415d358e:
  do {
    uVar1 = FUN_415d7bc0(param_1);
    if (uVar1 == 0) {
      FUN_415d3216(param_1,(QString *)(param_1 + 0x198),iVar6);
      QString::resize((QString *)(param_1 + 0x198),iVar6);
LAB_415d360e:
      *(int *)(param_1 + 0x90) = iVar5;
      *(int *)(param_1 + 0x94) = iVar5 >> 0x1f;
      return 0;
    }
    if (uVar1 == 10) {
LAB_415d35ba:
      uVar2 = *(uint *)(param_1 + 0x90);
      uVar4 = *(uint *)(param_1 + 0x44);
      *(uint *)(param_1 + 0x90) = uVar2 + 1;
      *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + (uint)(0xfffffffe < uVar2);
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0xa0) + uVar4;
      *(uint *)(param_1 + 0x9c) =
           *(int *)(param_1 + 0xa4) +
           ((int)uVar4 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0xa0),uVar4);
LAB_415d35a6:
      FUN_414e76c0(param_1 + 0x198,uVar1);
      goto LAB_415d358e;
    }
    if (uVar1 == 0xd) {
      uVar1 = FUN_415d7dbe(param_1);
      uVar2 = 0;
      if (uVar1 != 0) goto LAB_415d35ba;
    }
    else {
      if (uVar1 == 9) goto LAB_415d35a6;
      if ((0x10ffdf < uVar1 - 0x20) || (uVar1 - 0xfffe < 2)) {
        FUN_415d7994(&pbStack_2c,"Invalid XML character.",0,0xffffffff);
        FUN_415d16b0(param_1,&pbStack_2c);
        FUN_414d7bdc(&pbStack_2c);
        goto LAB_415d360e;
      }
      FUN_414e76c0(param_1 + 0x198,uVar1,uVar1 - 0xfffe,0x10ffdf,iVar7);
      uVar2 = uVar1;
    }
    if (*param_2 == uVar2) {
      if (param_2[1] == 0) {
        if (param_3 < 0) {
          return 1;
        }
        FUN_415d7da2(param_1,param_3 << 0x10);
        return 1;
      }
      iVar3 = FUN_415d324e(param_1,param_2 + 1,param_3,0);
      if (iVar3 != 0) {
        return 1;
      }
    }
  } while( true );
}
