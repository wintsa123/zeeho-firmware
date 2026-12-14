// 功能：实现 _gethtbyname2：处理相关业务逻辑；调用 _sethtent、_gethtent、strcasecmp、FUN_00019000，操作全局量 LAB_0001924a，根据条件分支处理，包含循环遍历。
// 名称：_gethtbyname2
// 地址：0x1920c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * _gethtbyname2(char *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *__s1;
  undefined4 *puVar3;

  _sethtent(0);
  while (puVar1 = (undefined4 *)_gethtent(), puVar1 != (undefined4 *)0x0) {
    if (puVar1[2] == param_2) {
      iVar2 = strcasecmp((char *)*puVar1,param_1);
      if (iVar2 == 0) break;
      puVar3 = (undefined4 *)puVar1[1];
      __s1 = (char *)*puVar3;
      while (__s1 != (char *)0x0) {
        iVar2 = strcasecmp(__s1,param_1);
        if (iVar2 == 0) goto LAB_0001924a;
        puVar3 = puVar3 + 1;
        __s1 = (char *)*puVar3;
      }
    }
  }
LAB_0001924a:
  FUN_00019000();
  return puVar1;
}
