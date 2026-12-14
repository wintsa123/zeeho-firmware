// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d6c74、FUN_418e3884、FUN_418e6500，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41900bb8
// 地址：0x41900bb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41900bb8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (((param_2 == 0) || (*(char *)(*(int *)(param_1 + 0x120) + 9) == '\0')) &&
     (*(char *)(*(int *)(param_1 + 0x120) + 8) == '\0')) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    FUN_418d6c74(*(undefined4 *)(param_1 + 8));
    uVar1 = FUN_418e3884();
    if (param_2 == 0) {
      iVar2 = *(int *)(param_1 + 0x120);
      uVar1 = FUN_418e6500(uVar1,uVar3);
      *(undefined4 *)(iVar2 + 0xc) = uVar1;
    }
    iVar2 = *(int *)(param_1 + 0x120);
    *(byte *)(iVar2 + 8) = (byte)param_2 ^ 1;
    *(byte *)(iVar2 + 9) = (byte)param_2;
  }
  return;
}
