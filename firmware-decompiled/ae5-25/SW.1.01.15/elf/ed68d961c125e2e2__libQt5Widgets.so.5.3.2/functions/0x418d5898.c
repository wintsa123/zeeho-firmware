// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d6c74、FUN_418e3884、operator_new，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d5898
// 地址：0x418d5898
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d5898(int param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 0x100) == 0) {
    FUN_418d6c74(*(undefined4 *)(param_1 + 8));
    iVar1 = FUN_418e3884();
    if (*(int *)(iVar1 + 0x414) == 0) {
      puVar2 = operator_new(0x14);
      *(undefined4 **)(param_1 + 0x100) = puVar2;
      uVar3 = *param_2;
      uVar4 = param_2[1];
      *(undefined1 *)(puVar2 + 2) = 0;
      puVar2[3] = 0;
      *puVar2 = uVar3;
      puVar2[1] = uVar4;
      *(undefined1 *)(puVar2 + 4) = 0;
      *(undefined1 *)((int)puVar2 + 0x11) = param_3;
      *(undefined1 *)((int)puVar2 + 0x12) = 0;
    }
  }
  return;
}
