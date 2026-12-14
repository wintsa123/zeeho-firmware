// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x28b8、0x28bc、0xffffff9c，返回处理结果。
// 名称：FUN_00048f8c
// 地址：0x48f8c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048f8c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < 2) {
    *(uint *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x28b8) = param_3;
    *(undefined4 *)(param_1 + 0x28bc) = param_4;
    return 0;
  }
  return 0xffffff9c;
}
