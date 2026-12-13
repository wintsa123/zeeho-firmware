// 功能：功能未能确认；函数体调用了 FUN_00015f44、FUN_00014014。
// 名称：FUN_00016950
// 地址：0x16950
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

uint FUN_00016950(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_00015f44(param_1,0,*(undefined4 *)(param_1 + 0x90),param_2,param_3,param_4,
                       *(char *)(param_1 + 0x1e4) == '\0');
  if (uVar1 == 0) {
    iVar2 = FUN_00014014(param_1 + 0x10,*(undefined4 *)(param_1 + 0x16c));
    return (uint)(iVar2 == 0);
  }
  return uVar1;
}
