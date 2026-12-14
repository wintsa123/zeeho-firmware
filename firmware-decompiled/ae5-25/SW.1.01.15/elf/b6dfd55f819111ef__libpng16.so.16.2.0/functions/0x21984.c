// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_init_filter_functions_neon，操作全局量 LAB_0001f318_1、LAB_0001f340_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021984
// 地址：0x21984
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00021984(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  code *pcVar1;

  if (*(int *)(param_1 + 0x414) == 0) {
    *(undefined1 **)(param_1 + 0x414) = &LAB_0001f318_1;
    *(undefined1 **)(param_1 + 0x418) = &LAB_0001f340_1;
    *(undefined1 **)(param_1 + 0x41c) = &LAB_0001f35c_1;
    if ((int)(*(byte *)(param_1 + 0x2a2) + 7) >> 3 == 1) {
      pcVar1 = (code *)&LAB_0001f3a6_1;
    }
    else {
      pcVar1 = FUN_0001f3fc + 1;
    }
    *(code **)(param_1 + 0x420) = pcVar1;
    png_init_filter_functions_neon(param_1);
  }
  if (param_5 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x000219e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + param_5 * 4 + 0x410))(param_2,param_3,param_4);
    return;
  }
  return;
}
