// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41af797c、FUN_41af5430、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af79ac
// 地址：0x41af79ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af79ac(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *__src;
  undefined4 uVar4;

  FUN_41af797c();
  if (param_3 != 0) {
    puVar1 = (uint *)*param_1;
    uVar4 = *param_4;
    iVar3 = param_3 + puVar1[1];
    if ((1 < *puVar1) || ((int)(puVar1[2] & 0x7fffffff) < iVar3)) {
      FUN_41af5430(param_1,puVar1[1],iVar3,8);
    }
    iVar3 = *param_1;
    __src = (undefined4 *)(*(int *)(iVar3 + 0xc) + param_2 * 4 + iVar3);
    puVar2 = memmove(__src + param_3,__src,(*(int *)(iVar3 + 4) - param_2) * 4);
    while (__src != puVar2) {
      puVar2 = puVar2 + -1;
      *puVar2 = uVar4;
    }
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + param_3;
  }
  return;
}
