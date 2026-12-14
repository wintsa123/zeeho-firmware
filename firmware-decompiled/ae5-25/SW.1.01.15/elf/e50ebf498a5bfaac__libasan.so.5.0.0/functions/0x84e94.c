// 功能：实现 __fprintf_chk：处理相关业务逻辑；调用 FUN_000d9ddc、vfprintf，操作全局量 DAT_0015ea00、DAT_0015b3b0，根据条件分支处理。
// 名称：__fprintf_chk
// 地址：0x84e94
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __fprintf_chk(FILE *param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  undefined4 uStack_4;

  uStack_4 = param_4;
  if (DAT_0015ea00 != '\0') {
    (*DAT_0015b3b0)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  vfprintf(param_1,param_3,&uStack_4);
  return;
}
