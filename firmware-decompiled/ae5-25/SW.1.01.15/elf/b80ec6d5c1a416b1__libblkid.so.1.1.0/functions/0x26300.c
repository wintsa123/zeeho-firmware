// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019838、FUN_0001ad84、FUN_0001a634、FUN_0001a654，使用字符串 "UUID_RAW"，根据条件分支处理，返回处理结果。
// 名称：FUN_00026300
// 地址：0x26300
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00026300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00019838();
  iVar2 = FUN_0001ad84(param_2,param_3);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar1 + 8);
    if (iVar2 << 0x1b < 0) {
      iVar2 = FUN_0001a634(param_1,"UUID_RAW",param_2,param_3);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = *(int *)(iVar1 + 8);
    }
    if (iVar2 << 0x1c < 0) {
      iVar1 = FUN_0001a654(param_1,"UUID",param_4);
      return iVar1;
    }
  }
  return 0;
}
