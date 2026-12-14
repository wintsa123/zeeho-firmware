// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419724f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419725ea
// 地址：0x419725ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419725ea(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_419724f8();
  iVar2 = *(int *)(*param_1 + 0xc);
  if (iVar2 != 0) {
    iVar1 = 0;
    do {
      if (*param_2 < *(uint *)(iVar2 + 0xc)) {
        iVar3 = *(int *)(iVar2 + 4);
        iVar1 = iVar2;
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return *param_1 + 8;
}
