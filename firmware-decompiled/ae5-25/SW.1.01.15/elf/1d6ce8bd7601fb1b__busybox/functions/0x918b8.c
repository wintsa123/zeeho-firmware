// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009148a、FUN_00097514、FUN_00029eec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000918b8
// 地址：0x918b8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_000918b8(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_1 != param_2) {
    FUN_0009148a();
    *param_1 = *param_2 & 0xffff83fd | *param_1;
    uVar1 = param_2[4];
    uVar2 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = uVar2;
    if (uVar1 != 0) {
      uVar1 = FUN_00097514();
      param_1[4] = uVar1;
    }
  }
  FUN_00029eec(param_1);
  return param_1;
}
