// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009bf00，根据条件分支处理，返回处理结果。
// 名称：FUN_0009bf0e
// 地址：0x9bf0e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009bf0e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 < 0) {
    puVar2 = (undefined4 *)FUN_000986b4();
    *puVar2 = 0x16;
    return 0xffffffff;
  }
  uVar1 = FUN_0009bf00(-param_1,param_2,param_3,param_4);
  return uVar1;
}
