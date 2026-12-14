// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008aaa4
// 地址：0x8aaa4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008aaa4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  if (param_1 != 0) {
    for (iVar2 = *(int *)(param_1 + 0x2c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      if ((*(int *)(iVar2 + 0x24) == 0) &&
         (iVar1 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),param_2,param_3,0,param_4),
         param_3 = extraout_r2, iVar1 != 0)) {
        return iVar2;
      }
    }
  }
  return 0;
}
