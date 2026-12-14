// 功能：跳过 UTF-8 BOM：仅当解析游标位于开头且后续 3 字节匹配 BOM 时前进 3 字节
// 名称：FUN_00574a34
// 地址：0x574a34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_00574a34(int *param_1)

{
  int iVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[2] != 0)) {
    param_1 = (int *)0x0;
  }
  else if (((param_1 != (int *)0x0) && (param_1[2] + 4U < (uint)param_1[1])) &&
          (iVar1 = strncmp((char *)(param_1[2] + *param_1),&DAT_0064637c,3), iVar1 == 0)) {
    param_1[2] = param_1[2] + 3;
  }
  return param_1;
}
