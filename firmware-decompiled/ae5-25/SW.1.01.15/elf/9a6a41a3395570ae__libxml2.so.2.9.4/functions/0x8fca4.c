// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008aaa4、FUN_0008fc5c、FUN_0008b0a8，使用字符串 "Internal error: xmlSchemaPValAttr, the given …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008fca4
// 地址：0x8fca4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
FUN_0008fca4(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0 || param_4 == (int *)0x0) {
    uVar2 = 0xffffffff;
    if (param_5 != (undefined4 *)0x0) {
      uVar2 = 0xffffffff;
      *param_5 = 0;
    }
  }
  else if (*param_4 == 1) {
    iVar1 = FUN_0008aaa4(param_2,param_3);
    if (iVar1 != 0) {
      uVar2 = FUN_0008fc5c(param_1,iVar1,param_4,param_5);
      return uVar2;
    }
    uVar2 = 0;
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
      uVar2 = 0;
    }
  }
  else {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    FUN_0008b0a8(param_1,param_2,0xbfd,
                 "Internal error: xmlSchemaPValAttr, the given type \'%s\' is not a built-in type.\n"
                 ,param_4[2],0);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
