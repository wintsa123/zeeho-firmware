// 功能：功能未能确认；函数体调用了 FUN_0008b934、FUN_0008b990。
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
