// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x178、0x180。
// 名称：FUN_ram_02d89920
// 地址：0x2d89920
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d89920(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;

  if (*(int *)(param_2 + 4) == 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x178);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x99) = param_3;
      return;
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x180);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x99) = param_3;
      *(undefined1 *)(iVar1 + 0x98) = 0;
    }
  }
  return;
}
