// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4187389e
// 地址：0x4187389e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4187389e(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar2 = *param_2;
  if (*(size_t *)(iVar3 + 4) == *(size_t *)(iVar2 + 4)) {
    iVar2 = memcmp((void *)(*(int *)(iVar3 + 0xc) + iVar3),(void *)(iVar2 + *(int *)(iVar2 + 0xc)),
                   *(size_t *)(iVar3 + 4));
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
