// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN_00083744、FUN_000837e0，根据条件分支处理，返回处理结果。
// 名称：FUN_000836fa
// 地址：0x836fa
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000836fa(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  pcVar1 = strchr(param_2,0x3a);
  if (pcVar1 == (char *)0x0) {
    iVar2 = FUN_00083744(param_1,param_2);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 4;
    }
  }
  else {
    iVar2 = FUN_000837e0(param_1,param_2);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x10;
    }
  }
  return uVar3;
}
