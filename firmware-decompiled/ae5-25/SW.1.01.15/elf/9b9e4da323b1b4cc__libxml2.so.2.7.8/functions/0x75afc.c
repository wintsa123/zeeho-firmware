// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000759f0，使用字符串 "complex type definition"，根据条件分支处理，返回处理结果。
// 名称：FUN_00075afc
// 地址：0x75afc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * FUN_00075afc(int *param_1)

{
  char *pcVar1;

  if (*param_1 != 1) {
    pcVar1 = (char *)FUN_000759f0();
    return pcVar1;
  }
  if (param_1[0x16] == 0x2d) {
    return "complex type definition";
  }
  return "simple type definition";
}
