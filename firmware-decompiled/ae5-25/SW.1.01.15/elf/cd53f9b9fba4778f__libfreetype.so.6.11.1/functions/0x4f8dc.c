// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f884，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004f8dc
// 地址：0x4f8dc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004f8dc(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_2 + 1;
  if (uVar2 < 0x100) {
    do {
      iVar1 = FUN_0004f884(param_1,uVar2);
      if (iVar1 != 0) {
        *param_2 = uVar2;
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x100);
  }
  *param_2 = 0;
  return 0;
}
