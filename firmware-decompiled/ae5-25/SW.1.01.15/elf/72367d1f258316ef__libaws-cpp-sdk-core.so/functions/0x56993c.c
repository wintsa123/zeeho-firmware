// 功能：功能未能确认；检查条件 param_1 < 7。
// 名称：aws_log_level_to_string
// 地址：0x56993c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_log_level_to_string(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 < 7) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = (&PTR_DAT_00688120)[param_1];
    }
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00569344(0x22);
  }
  return uVar1;
}
