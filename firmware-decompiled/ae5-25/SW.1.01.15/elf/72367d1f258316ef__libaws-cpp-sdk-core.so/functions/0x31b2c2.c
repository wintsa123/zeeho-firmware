// 功能：在解析起始处识别并跳过 UTF-8 BOM（EF BB BF），非起始位置或输入无效返回空
// 名称：FUN_0031b2c2
// 地址：0x31b2c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_0031b2c2(int *param_1)

{
  int iVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[2] != 0)) {
    param_1 = (int *)0x0;
  }
  else if (((param_1 != (int *)0x0) && (param_1[2] + 4U < (uint)param_1[1])) &&
          (iVar1 = strncmp((char *)(param_1[2] + *param_1),&DAT_0057b98c,3), iVar1 == 0)) {
    param_1[2] = param_1[2] + 3;
  }
  return param_1;
}
