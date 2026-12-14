// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d7bc0、FUN_415d7dbe、CARRY4、FUN_415d7da2、FUN_414e76c0，操作全局量 LAB_415d7e5e、LAB_415d7e7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_415d7df4
// 地址：0x415d7df4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d7df4(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = 0;
  do {
    uVar1 = FUN_415d7bc0(param_1);
    if (uVar1 == 0) {
      return iVar4;
    }
    uVar5 = uVar1 & 0xffff;
    if (uVar5 == 0xd) {
      iVar2 = FUN_415d7dbe(param_1);
      if (iVar2 == 0) {
        return iVar4;
      }
LAB_415d7e5e:
      uVar3 = *(uint *)(param_1 + 0x90);
      uVar1 = *(uint *)(param_1 + 0x44);
      *(uint *)(param_1 + 0x90) = uVar3 + 1;
      *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + (uint)(0xfffffffe < uVar3);
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0xa0) + uVar1;
      *(uint *)(param_1 + 0x9c) =
           *(int *)(param_1 + 0xa4) +
           ((int)uVar1 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0xa0),uVar1);
LAB_415d7e7c:
      if ((int)((uint)*(byte *)(param_1 + 0x180) << 0x1a) < 0) {
        uVar5 = 0x20;
      }
    }
    else {
      if (uVar5 < 0xe) {
        if (uVar5 == 9) goto LAB_415d7e7c;
        uVar1 = uVar5;
        if (uVar5 == 10) goto LAB_415d7e5e;
      }
      else {
        if (uVar5 < 0x28) {
          if (uVar5 < 0x26) {
            if (uVar5 == 0x20) goto LAB_415d7e7c;
            if (uVar5 != 0x22) goto LAB_415d7e86;
          }
        }
        else if (uVar5 != 0x3c) {
          if (uVar5 - 0xfffe < 2) goto LAB_415d7e24;
          goto LAB_415d7e86;
        }
        uVar1 = uVar1 & 0xff0000;
      }
      if (uVar1 == 0) {
LAB_415d7e24:
        FUN_415d7da2(param_1);
        return iVar4;
      }
    }
LAB_415d7e86:
    iVar4 = iVar4 + 1;
    FUN_414e76c0(param_1 + 0x198,uVar5);
  } while( true );
}
