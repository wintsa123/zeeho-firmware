// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41908bb8、FUN_41908c08、FUN_41908c4c、QAbstractAnimation::stop、FUN_418e6704，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41908930
// 地址：0x41908930
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41908930(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 uStack_18;

  iVar3 = param_1 + 8;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_41908bb8(iVar3);
  piVar1 = (int *)FUN_41908c08(iVar3,&local_1c,0);
  iVar4 = *piVar1;
  FUN_41908bb8(iVar3);
  if (*(int *)(param_1 + 8) != iVar4) {
    iVar2 = 0;
    if ((*(int *)(iVar4 + 0xc) != 0) && (iVar2 = 0, *(int *)(*(int *)(iVar4 + 0xc) + 4) != 0)) {
      iVar2 = *(int *)(iVar4 + 0x10);
    }
    FUN_41908c4c(iVar3,iVar4);
    if (iVar2 != 0) {
      QAbstractAnimation::stop();
    }
    FUN_418e6704(*(undefined4 *)(param_1 + 0xc),local_1c);
  }
  return;
}
