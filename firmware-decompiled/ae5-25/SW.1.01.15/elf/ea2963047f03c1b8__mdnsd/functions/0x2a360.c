// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a2d4、FUN_00030fde，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a360
// 地址：0x2a360
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_0002a360(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0002a2d4(param_1,param_3,param_4,param_4,param_4);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_00030fde(*(undefined4 *)(param_2 + 0xfc),*(undefined4 *)(param_3 + 0xfc)),
     iVar1 != 0)) {
    if (*(int *)(*(int *)(param_2 + 0x100) + 0x310) == *(int *)(*(int *)(param_3 + 0x100) + 0x310))
    {
      return *(short *)(*(int *)(param_2 + 0x100) + 0x30a) ==
             *(short *)(*(int *)(param_3 + 0x100) + 0x30a);
    }
  }
  return false;
}
