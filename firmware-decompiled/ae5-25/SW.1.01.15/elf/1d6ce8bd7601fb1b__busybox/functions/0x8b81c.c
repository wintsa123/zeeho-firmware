// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008b990，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b81c
// 地址：0x8b81c
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0008b81c(char *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_0008b934(param_2);
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    iVar3 = FUN_0008b990(param_1,param_2,uVar2);
    if (iVar3 == 0) break;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return param_1;
}
