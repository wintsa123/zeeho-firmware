// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff7。
// 名称：FUN_00065a54
// 地址：0x65a54
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00065a54(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = 0;
    do {
      if (iVar1 == 0) {
        return;
      }
      if ((((*(uint *)(iVar1 + 4) & 0xfffffff7) == 1) || (*(uint *)(iVar1 + 4) == 0xd)) &&
         (iVar2 = iVar2 + 1, param_2 == iVar2)) {
        return;
      }
      iVar1 = *(int *)(iVar1 + 0x18);
    } while (iVar2 <= param_2);
  }
  return;
}
