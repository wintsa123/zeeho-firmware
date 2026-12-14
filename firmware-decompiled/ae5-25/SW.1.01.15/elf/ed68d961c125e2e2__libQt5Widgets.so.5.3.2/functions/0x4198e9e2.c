// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QKeyEvent::modifiers，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4198e9e2
// 地址：0x4198e9e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4198e9e2(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  if ((*(uint *)(iVar3 + 0x48) == (uint)*(ushort *)(param_2 + 8)) &&
     (*(int *)(iVar3 + 0x4c) == *(int *)(param_2 + 0x18))) {
    uVar1 = QKeyEvent::modifiers();
    if ((*(uint *)(iVar3 + 0x50) & ~uVar1) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
