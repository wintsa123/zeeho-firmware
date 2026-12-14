// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000230ec，操作全局量 DAT_000c4804、DAT_000c47fc，根据条件分支处理，返回处理结果。
// 名称：FUN_0002376c
// 地址：0x2376c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002376c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int local_c;

  iVar1 = DAT_000c4804;
  if (DAT_000c4804 == 0) {
    return DAT_000c47fc;
  }
  iVar2 = FUN_000230ec(param_1,&local_c);
  if (iVar2 == 0) {
    return DAT_000c47fc;
  }
  return *(undefined4 *)(iVar1 + local_c * 8 + 4);
}
