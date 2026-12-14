// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d4d4、FUN_0003cd9c、FUN_0003d600、FUN_0003d6a8、FUN_0003345c，使用字符串 "baseEncode: AlgCreate failed "，根据条件分支处理。
// 名称：FUN_00033fd2
// 地址：0x33fd2
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4
FUN_00033fd2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0003d4d4(2,param_5);
  if (iVar1 == 0) {
    FUN_0003cd9c(0,"baseEncode: AlgCreate failed\n");
    uVar3 = 0;
  }
  else {
    FUN_0003d600(iVar1,param_3,param_4);
    iVar2 = FUN_0003d6a8(iVar1);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0003345c(param_1,param_2,"%s",iVar2);
    }
    FUN_0003d554(iVar1);
  }
  return uVar3;
}
