// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff3、0x2c0、0x2c4，返回处理结果。
// 名称：FUN_ram_02de6492
// 地址：0x2de6492
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de6492(int param_1,uint *param_2)

{
  if (param_1 == 0) {
    return 0xfffffff3;
  }
  *param_2 = *(uint *)(param_1 + 700);
  param_2[1] = *(uint *)(param_1 + 0x2c0);
  param_2[2] = *(uint *)(param_1 + 0x2c4);
  param_2[3] = *(uint *)(param_1 + 0x2c8);
  param_2[4] = *(uint *)(param_1 + 0x2cc);
  if ((*(uint *)(param_1 + 700) < 0x781) && (*(uint *)(param_1 + 0x2c0) < 0x441)) {
    return 0;
  }
  return 0xffffffe8;
}
