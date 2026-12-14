// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e600、FUN_00031f9c、FUN_00034e6c、FUN_00017998、FUN_000277f0，使用字符串 "unable to delete/modify collation sequence du…"，并访问全局量 LAB_0003537e，根据条件分支处理。
// 名称：FUN_000352c0
// 地址：0x352c0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_000352c0(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_2c [8];

  if ((param_3 - 4 & 0xfb) == 0) {
    uVar5 = 2;
    if (param_2 == 0) goto LAB_0003537e;
LAB_000352e4:
    iVar1 = FUN_0001e600(param_1,param_2,0);
    if ((iVar1 != 0) && (iVar1 = uVar5 * 0x14 + iVar1, *(int *)(iVar1 + -8) != 0))
    goto LAB_00035304;
  }
  else {
    if (2 < param_3 - 1) {
      uVar2 = FUN_00031f9c(0x223a1);
      return uVar2;
    }
    uVar5 = param_3;
    if (param_2 != 0) goto LAB_000352e4;
LAB_0003537e:
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      return 7;
    }
    iVar1 = uVar5 * 0x14 + iVar4;
    if (*(int *)(iVar1 + -8) == 0) goto joined_r0x00035398;
LAB_00035304:
    if (*(int *)(param_1 + 0x9c) != 0) {
      FUN_00034e6c(param_1,5,"unable to delete/modify collation sequence due to active statements");
      return 5;
    }
    for (iVar4 = *(int *)(param_1 + 4); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
      *(byte *)(iVar4 + 0x90) = *(byte *)(iVar4 + 0x90) | 1;
    }
    if ((*(byte *)(iVar1 + -0x10) & 0xfffffff7) == uVar5) {
      iVar3 = FUN_00017998(param_1 + 0x16c,param_2,auStack_2c);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 8);
      }
      iVar3 = iVar4 + 0x3c;
      do {
        if (*(char *)(iVar4 + 4) == *(char *)(iVar1 + -0x10)) {
          if (*(code **)(iVar4 + 0x10) != (code *)0x0) {
            (**(code **)(iVar4 + 0x10))(*(undefined4 *)(iVar4 + 8));
          }
          *(undefined4 *)(iVar4 + 0xc) = 0;
        }
        iVar4 = iVar4 + 0x14;
      } while (iVar4 != iVar3);
    }
    if (param_2 == 0) {
      iVar4 = *(int *)(param_1 + 8);
      goto joined_r0x00035398;
    }
  }
  iVar4 = FUN_0001e600(param_1,param_2,1);
joined_r0x00035398:
  if (iVar4 == 0) {
    return 7;
  }
  iVar4 = uVar5 * 0x14 + iVar4;
  *(byte *)(iVar4 + -0x10) = (byte)param_3 & 8 | (byte)uVar5;
  iVar1 = *(int *)(param_1 + 0xf4);
  *(undefined4 *)(iVar4 + -0xc) = param_4;
  *(undefined4 *)(iVar4 + -8) = param_5;
  *(undefined4 *)(iVar4 + -4) = param_6;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (iVar1 == 0) {
    return 0;
  }
  FUN_000277f0(param_1,0);
  return 0;
}
