// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096e28、FUN_000986b4、FUN_000974ac，使用字符串 "%s: bad arguments"，根据条件分支处理，返回处理结果。
// 名称：FUN_00049e84
// 地址：0x49e84
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00049e84(undefined4 *param_1,uint param_2,uint param_3)

{
  int *piVar1;

  if (param_1[1] != 0) {
    param_2 = FUN_00096e28(param_1[1],0,10);
    piVar1 = (int *)FUN_000986b4();
    if (((*piVar1 != 0) || (param_2 < param_3)) || (param_1[2] != 0)) {
      param_2 = 0xffffffff;
      FUN_000974ac("%s: bad arguments",*param_1);
    }
  }
  return param_2;
}
