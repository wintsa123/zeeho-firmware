// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c3ae、FUN_0009c450，根据条件分支处理，返回处理结果。
// 名称：FUN_0009c6a8
// 地址：0x9c6a8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009c6a8(uint *param_1)

{
  int iVar1;
  uint uVar2;

  if ((int)param_1[0x13] < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0009c3ae();
  }
  uVar2 = *param_1;
  if (iVar1 != 0) {
    FUN_0009c450(param_1);
  }
  return (uVar2 & 0x3f) >> 5;
}
