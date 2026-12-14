// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019838、strlen、FUN_0001a634，使用字符串 "VERSION"，根据条件分支处理。
// 名称：FUN_00026074
// 地址：0x26074
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00026074(undefined4 param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;

  iVar1 = FUN_00019838();
  if ((*(uint *)(iVar1 + 8) & 0x100) == 0) {
    return;
  }
  sVar2 = strlen(param_2);
  FUN_0001a634(param_1,"VERSION",param_2,sVar2 + 1);
  return;
}
