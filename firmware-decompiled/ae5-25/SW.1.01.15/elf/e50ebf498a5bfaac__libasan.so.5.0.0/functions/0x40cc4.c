// 功能：功能未能确认；函数体调用了 FUN_000ec004、FUN_000ec1bc。
// 名称：FUN_00040cc4
// 地址：0x40cc4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_00040cc4(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  if ((*param_1 == '_') && (param_1[1] == 'Z')) {
    uVar1 = FUN_000ec004();
    pcVar2 = (char *)FUN_000ec1bc(uVar1,param_1);
    return pcVar2;
  }
  return param_1;
}
