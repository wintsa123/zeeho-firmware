// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ad284，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ad668
// 地址：0xad668
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000ad668(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  do {
    if (param_2 == 0) {
      return 0;
    }
    iVar2 = *(int *)(param_2 + 4);
    uVar1 = iVar2 - 0x13U;
    if (1 < iVar2 - 0x13U) {
      uVar1 = iVar2 - 7;
    }
    if (1 < uVar1) {
      if (1 < iVar2 - 3U) {
        return param_2;
      }
      if (((-1 < *param_1 << 0x1d) && (*(int *)(param_2 + 0x28) != 0)) &&
         (iVar2 = FUN_000ad284(), iVar2 == 0)) {
        return param_2;
      }
    }
    param_2 = *(int *)(param_2 + 0x18);
  } while( true );
}
