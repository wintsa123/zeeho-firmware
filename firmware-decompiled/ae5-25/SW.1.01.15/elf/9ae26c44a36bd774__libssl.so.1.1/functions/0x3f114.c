// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003f13e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003f114
// 地址：0x3f114
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

ushort * FUN_0003f114(undefined4 *param_1,int param_2,uint param_3,int *param_4)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = (ushort *)*param_1;
  iVar3 = param_1[1];
  if (iVar3 == 0) {
    return (ushort *)0x0;
  }
  iVar2 = 0;
  if (param_2 == 2) {
    do {
      if (*puVar1 == param_3) {
LAB_0003f13e:
        if (param_4 == (int *)0x0) {
          return puVar1;
        }
        *param_4 = iVar2;
        return puVar1;
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 0x12;
    } while (iVar2 != iVar3);
  }
  else {
    do {
      if ((param_3 == *puVar1) && (param_2 == *(int *)(puVar1 + 2) || *(int *)(puVar1 + 2) == 2))
      goto LAB_0003f13e;
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 0x12;
    } while (iVar3 != iVar2);
  }
  return (ushort *)0x0;
}
