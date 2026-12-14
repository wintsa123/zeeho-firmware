// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003db06、FUN_00040e52、FUN_0003da06、FUN_0003e33e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071a7a
// 地址：0x71a7a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00071a7a(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x20);
    if ((iVar2 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0003db06(*(undefined4 *)(param_1 + 0x24),param_2,param_3);
      if ((*(int *)(param_1 + 0xc) == 0) ||
         ((iVar1 < 1 || (iVar2 = FUN_00040e52(iVar2,param_2,iVar1), 0 < iVar2)))) {
        FUN_0003da06(param_1,0xf);
        FUN_0003e33e(param_1);
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}
