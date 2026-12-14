// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004e434
// 地址：0x4e434
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004e434(int param_1,uint param_2)

{
  char *__s2;
  char *__s1;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  if (param_2 < 0x100) {
    __s2 = (char *)(**(code **)(*(int *)(param_1 + 0x544) + 0x14))
                             (*(undefined2 *)
                               (*(int *)(*(int *)(param_1 + 0x544) + 0x18) + param_2 * 2));
    iVar4 = *(int *)(param_1 + 0x548);
    if (iVar4 != 0) {
      iVar2 = 0;
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x54c) + -4);
      do {
        puVar3 = puVar3 + 1;
        __s1 = (char *)*puVar3;
        if (((__s1 != (char *)0x0) && (*__s1 == *__s2)) && (iVar1 = strcmp(__s1,__s2), iVar1 == 0))
        {
          return iVar2;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != iVar4);
    }
  }
  return -1;
}
