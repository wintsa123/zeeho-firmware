// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x370、0x368、0x374。
// 名称：FUN_ram_02d7e252
// 地址：0x2d7e252
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7e252(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  if ((param_1 != 0) && (param_1 != -1)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x370) = param_3;
      *(uint *)(param_1 + 0x368) = *(uint *)(param_1 + 0x368) | 1;
      *(undefined4 *)(param_1 + 0x374) = param_4;
      return;
    }
    if (param_2 == 1) {
      *(undefined4 *)(param_1 + 0x378) = param_3;
      *(uint *)(param_1 + 0x368) = *(uint *)(param_1 + 0x368) | 2;
      *(undefined4 *)(param_1 + 0x37c) = param_4;
      *(undefined4 *)(param_1 + 0x3a0) = param_5;
    }
  }
  return;
}
