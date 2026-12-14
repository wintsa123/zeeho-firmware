// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fbb8、FUN_00018ff0、FUN_0001f840，操作全局量 DAT_000c2ba4，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f3d8
// 地址：0x1f3d8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0001f3d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0001fbb8(param_2,param_3,param_3,param_4,param_4);
  iVar2 = FUN_00018ff0(&DAT_000c2ba4,iVar1 + 1);
  FUN_0001f840(iVar2,param_2,iVar1);
  *(undefined1 *)(iVar2 + iVar1) = 0;
  return iVar2;
}
