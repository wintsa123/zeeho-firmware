// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dd30、FUN_0002e2f2、FUN_0002e7f2、FUN_0002e584、FUN_0002da22，使用字符串 "bn_rand.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008a9d4
// 地址：0x8a9d4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a9d4(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_14;

  if (param_1 == 0) {
    pcVar1 = FUN_0008a95c;
  }
  else {
    pcVar1 = FUN_0008a984;
  }
  local_14 = 100;
  if ((*(int *)(param_3 + 0xc) == 0) && (*(int *)(param_3 + 4) != 0)) {
    iVar2 = FUN_0002dd30(param_3);
    if (iVar2 == 1) {
      FUN_0002e2f2(param_2,0);
    }
    else {
      iVar3 = FUN_0002e7f2(param_3,iVar2 + -2);
      if ((iVar3 == 0) && (iVar3 = FUN_0002e7f2(param_3,iVar2 + -3), iVar3 == 0)) {
        do {
          iVar3 = (*(pcVar1 + 1))(param_2,iVar2 + 1,0xffffffff,0);
          if (iVar3 == 0) {
            return 0;
          }
          iVar3 = FUN_0002e584(param_2,param_3);
          if (-1 < iVar3) {
            iVar3 = FUN_0002da22(param_2,param_2,param_3);
            if (iVar3 == 0) {
              return 0;
            }
            iVar3 = FUN_0002e584(param_2,param_3);
            if ((-1 < iVar3) && (iVar3 = FUN_0002da22(param_2,param_2,param_3), iVar3 == 0)) {
              return 0;
            }
          }
          local_14 = local_14 + -1;
          if (local_14 == 0) {
            FUN_00020326(3,0x7a,0x71,"bn_rand.c",0x10d);
            return 0;
          }
          iVar3 = FUN_0002e584(param_2,param_3);
        } while (-1 < iVar3);
      }
      else {
        do {
          iVar3 = (*(pcVar1 + 1))(param_2,iVar2,0xffffffff,0);
          if (iVar3 == 0) {
            return 0;
          }
          local_14 = local_14 + -1;
          if (local_14 == 0) {
            FUN_00020326(3,0x7a,0x71,"bn_rand.c",0x11d);
            return 0;
          }
          iVar3 = FUN_0002e584(param_2,param_3);
        } while (-1 < iVar3);
      }
    }
    uVar4 = 1;
  }
  else {
    FUN_00020326(3,0x7a,0x73,"bn_rand.c",0xee);
    uVar4 = 0;
  }
  return uVar4;
}
