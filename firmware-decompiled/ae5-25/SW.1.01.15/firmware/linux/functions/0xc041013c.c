// 功能：非法异常模式入口：保存现场后调用 bad_mode
// 名称：__und_invalid
// 地址：0xc041013c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __und_invalid(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;

  uStack_48 = *param_1;
  uStack_44 = param_2;
  uStack_40 = param_3;
  uStack_3c = param_4;
  bad_mode(&uStack_48,4);
  return;
}
