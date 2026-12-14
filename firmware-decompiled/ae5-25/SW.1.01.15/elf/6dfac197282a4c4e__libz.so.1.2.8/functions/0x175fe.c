// 功能：实现 gzdopen：处理相关业务逻辑；调用 malloc、snprintf、FUN_000173f0、free，使用字符串 "<fd:%d>"，根据条件分支处理，返回处理结果。
// 名称：gzdopen
// 地址：0x175fe
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 gzdopen(int param_1,undefined4 param_2)

{
  char *param0;
  undefined4 uVar1;

  if ((param_1 == -1) || (param0 = malloc(0x13), param0 == (char *)0x0)) {
    uVar1 = 0;
  }
  else {
    snprintf(param0,0x13,"<fd:%d>",param_1);
    uVar1 = FUN_000173f0(param0,param_1,param_2);
    free(param0);
  }
  return uVar1;
}
