// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019838、FUN_0001a634、FUN_0001a690，使用字符串 "SBMAGIC"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001a6ac
// 地址：0x1a6ac
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0001a6ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_00019838();
  if (puVar1 == (undefined4 *)0x0 || param_5 == 0) {
    return 0;
  }
  if (puVar1[3] == 0) {
    if (*(int *)*puVar1 == 0) {
      iVar2 = 0;
      if (((puVar1[2] & 0x200) != 0) &&
         (iVar2 = FUN_0001a634(param_1,"SBMAGIC",param_6,param_5), iVar2 == 0)) {
        iVar2 = FUN_0001a690(param_1,"SBMAGIC_OFFSET","%llu",param_4);
        return iVar2;
      }
    }
    else {
      iVar2 = 0;
      if (((*(int *)*puVar1 == 2) && (iVar2 = 0, (puVar1[2] & 8) != 0)) &&
         (iVar2 = FUN_0001a634(param_1,"PTMAGIC",param_6,param_5), iVar2 == 0)) {
        iVar2 = FUN_0001a690(param_1,"PTMAGIC_OFFSET","%llu",param_4);
        return iVar2;
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
