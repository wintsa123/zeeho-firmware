// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000233c8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000233f4
// 地址：0x233f4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000233f4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_000233c8(*param_1 + 0xd4);
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 8), param_2 != *(int *)(iVar2 + 0x54))) {
    uVar4 = *(undefined4 *)(iVar1 + 4);
    *(int *)(iVar2 + 0x48) = iVar1;
    if (param_2 == 1) {
      uVar3 = 100;
    }
    else {
      uVar3 = 0;
    }
    *(int **)(iVar2 + 0x34) = param_1;
    *(undefined4 *)(iVar2 + 0x38) = uVar4;
    *(undefined1 *)(iVar2 + 5) = uVar3;
    *(int *)(iVar2 + 0x54) = param_2;
  }
  return;
}
