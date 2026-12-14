// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ca36、FUN_0002d3f4、FUN_0002d684，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00030f18
// 地址：0x30f18
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00030f18(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  *param_3 = 0;
  if (param_1 != 0) {
    while (_DAT_000d9250 != 0) {
      iVar2 = param_1 - *param_3;
      iVar1 = FUN_0009ca36(*param_3 + param_2,1,iVar2);
      *param_3 = *param_3 + iVar1;
      if (iVar2 == iVar1) {
        return;
      }
      FUN_0002d3f4();
      FUN_0002d684();
    }
  }
  return;
}
