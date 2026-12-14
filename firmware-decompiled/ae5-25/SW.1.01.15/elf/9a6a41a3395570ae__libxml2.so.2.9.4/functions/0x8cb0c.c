// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008cb0c
// 地址：0x8cb0c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008cb0c(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  *param_2 = 0;
  *param_3 = 0;
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x2c) == 0)) {
      return 0;
    }
    iVar1 = *(int *)(iVar2 + 0x3c);
    *param_3 = *(int *)(iVar2 + 0x2c);
    iVar1 = iVar1 << 0x16;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10);
    *param_3 = *(int *)(param_1 + 0x1c);
    iVar1 = iVar1 << 0x1f;
  }
  if (iVar1 < 0) {
    *param_2 = 1;
    return 1;
  }
  return 1;
}
