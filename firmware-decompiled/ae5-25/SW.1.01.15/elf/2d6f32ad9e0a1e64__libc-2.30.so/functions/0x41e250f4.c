// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41e24f8c，操作全局量 DAT_41e641b8、LAB_41e2511c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e250f4
// 地址：0x41e250f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e250f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;

  do {
    ExclusiveAccess(0x41e641b8);
    bVar4 = DAT_41e641b8 == 0;
    if (!bVar4) goto LAB_41e2511c;
    bVar4 = (bool)hasExclusiveAccess(0x41e641b8);
  } while (!bVar4);
  DAT_41e641b8 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41e2511c:
  if (!bVar4) {
    FUN_41dc3328();
  }
  if (param_1 - 6U < 5) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  iVar3 = FUN_41e24f8c(uVar2);
  bVar4 = false;
  if (iVar3 != 0) {
    iVar3 = (*(code *)**(undefined4 **)(iVar3 + 4))
                      (iVar3,param_1,param_2,param_3,param_4,param_5,0x1e,0);
    bVar4 = iVar3 == 0;
  }
  iVar3 = DAT_41e641b8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e641b8);
    bVar1 = (bool)hasExclusiveAccess(0x41e641b8);
  } while (!bVar1);
  DAT_41e641b8 = 0;
  if (iVar3 < 2) {
    return bVar4;
  }
  FUN_41d88d10(&DAT_41e641b8,0x81,1);
  return bVar4;
}
