// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00037b2c
// 地址：0x37b2c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_00037b2c(int param_1,undefined4 *param_2,char *param_3)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (0 < param_1) {
    iVar3 = 0;
    puVar2 = param_2;
    do {
      __s1 = (char *)*puVar2;
      puVar2 = puVar2 + 3;
      iVar1 = strcmp(__s1,param_3);
      if (iVar1 == 0) {
        return param_2 + iVar3 * 3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != param_1);
  }
  return (undefined4 *)0x0;
}
