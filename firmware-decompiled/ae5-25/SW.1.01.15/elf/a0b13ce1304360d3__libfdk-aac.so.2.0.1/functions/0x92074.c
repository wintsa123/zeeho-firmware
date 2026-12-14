// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0、FUN_000918dc、FUN_00091d30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00092074
// 地址：0x92074
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00092074(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = *(int *)(param_1 + 0x2e4);
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      if (*(int *)(param_1 + iVar2 * 4) != 0) {
        iVar1 = FUN_000a90b0(*(undefined4 *)(param_1 + 0x2f4),*(undefined4 *)(param_1 + 0x2e8));
        iVar1 = FUN_000918dc(param_1,iVar2,param_2 + iVar1 * 2,param_3,param_4 + iVar2 * 4,
                             param_5 + iVar2 * 0x100,0);
        if (iVar1 != 0) {
          return;
        }
        iVar1 = *(int *)(param_1 + 0x2e4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
    param_4 = param_4 + iVar2 * 4;
    param_5 = param_5 + iVar2 * 0x100;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x2e8);
  iVar1 = FUN_000a90b0(*(undefined4 *)(param_1 + 0x2f4),uVar3);
  FUN_00091d30(param_1,param_2 + iVar1 * 2,param_3,uVar3,param_4,param_5,0);
  return;
}
