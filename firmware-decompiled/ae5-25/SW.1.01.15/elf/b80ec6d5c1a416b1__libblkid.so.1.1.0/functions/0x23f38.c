// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e60、__errno_location、FUN_000264b8、FUN_00026418、FUN_000261dc，使用字符串 "UUID_SUB"，根据条件分支处理，返回处理结果。
// 名称：FUN_00023f38
// 地址：0x23f38
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00023f38(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = 0x100;
  uVar4 = 0;
  piVar1 = (int *)FUN_00019e60();
  if (piVar1 == (int *)0x0) {
    piVar1 = __errno_location();
    if (*piVar1 != 0) {
      return -*piVar1;
    }
  }
  else if ((*piVar1 == -0x56d4b104) && (piVar1[1] == 1)) {
    if ((piVar1[0x25] == param_4 >> 9 && piVar1[0x24] == (param_3 >> 9 | param_4 << 0x17)) &&
       (((iVar2 = FUN_000264b8(param_1,piVar1 + 4,piVar1[0x24],piVar1[0x25],uVar3,uVar4), iVar2 == 0
         && (iVar2 = FUN_00026418(param_1,piVar1 + 0x2a,"UUID_SUB"), iVar2 == 0)) &&
        (iVar2 = FUN_000261dc(param_1,piVar1 + 8), iVar2 == 0)))) {
      iVar2 = FUN_0001a6ac(param_1,4,param_3,param_4,4,piVar1);
      return (uint)(iVar2 != 0);
    }
  }
  return 1;
}
