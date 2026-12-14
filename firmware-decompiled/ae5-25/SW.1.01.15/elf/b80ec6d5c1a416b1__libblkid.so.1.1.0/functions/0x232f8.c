// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e60、__errno_location、FUN_00026258、FUN_000264b8、FUN_000260a4，使用字符串 "%u.%u"，根据条件分支处理，返回处理结果。
// 名称：FUN_000232f8
// 地址：0x232f8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000232f8(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar5 = 0x47c;
  uVar6 = 0;
  iVar3 = FUN_00019e60();
  if (iVar3 == 0) {
    piVar4 = __errno_location();
    if (*piVar4 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = -*piVar4;
    }
  }
  else {
    sVar1 = *(short *)(iVar3 + 4);
    sVar2 = *(short *)(iVar3 + 6);
    if (sVar1 != 1 || sVar2 != 0) {
      if (*(char *)(iVar3 + 0x7c) != '\0') {
        FUN_00026258(param_1,iVar3 + 0x7c,0x400,1,uVar5,uVar6);
      }
      FUN_000264b8(param_1,iVar3 + 0x6c);
      FUN_000260a4(param_1,"%u.%u",sVar1,sVar2);
      if (*(uint *)(iVar3 + 0x10) < 0x20) {
        FUN_000260e0(param_1,1 << (*(uint *)(iVar3 + 0x10) & 0xff));
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}
