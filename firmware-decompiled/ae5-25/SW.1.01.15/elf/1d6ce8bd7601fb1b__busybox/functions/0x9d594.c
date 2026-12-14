// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009d594
// 地址：0x9d594
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d594(uint *param_1,uint param_2)

{
  if (0x1f < param_2) {
    param_2 = param_2 - 0x20;
    *param_1 = param_1[1];
    param_1[1] = 0;
  }
  *param_1 = *param_1 >> (param_2 & 0xff) | param_1[1] << (0x20 - param_2 & 0xff);
  param_1[1] = param_1[1] >> (param_2 & 0xff);
  return;
}
