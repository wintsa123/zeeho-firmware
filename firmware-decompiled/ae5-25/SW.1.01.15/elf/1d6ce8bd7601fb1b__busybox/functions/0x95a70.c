// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096e28、FUN_000986b4，读写参数对象字段，返回处理结果。
// 名称：FUN_00095a70
// 地址：0x95a70
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00095a70(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = FUN_00096e28(param_1,0,10);
  *param_2 = uVar1;
  piVar2 = (int *)FUN_000986b4();
  return *piVar2 == 0;
}
