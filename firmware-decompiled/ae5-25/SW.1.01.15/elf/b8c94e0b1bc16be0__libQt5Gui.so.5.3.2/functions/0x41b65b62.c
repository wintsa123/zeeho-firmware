// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b62ec0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b65b62
// 地址：0x41b65b62
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b65b62(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if ((((*(int *)(param_1 + 0x14) <= param_2) && (param_2 <= *(int *)(param_1 + 0x1c))) &&
      (*(int *)(param_1 + 0x18) <= param_3)) && (param_3 <= *(int *)(param_1 + 0x20))) {
    uVar2 = param_4 * (*(uint *)(param_1 + 0x858) & 0xff00ff);
    iVar4 = *(int *)(param_1 + 0x85c);
    uVar3 = param_4 * (*(uint *)(param_1 + 0x858) >> 8 & 0xff00ff);
    param_2 = *(int *)(param_1 + 0x860) * param_3 + param_2;
    uVar1 = FUN_41b62ec0(*(undefined4 *)(iVar4 + param_2 * 4),
                         uVar2 + 0x800080 + (uVar2 >> 8 & 0xff00ff) >> 8 & 0xff00ff |
                         (uVar3 >> 8 & 0xff00ff) + uVar3 + 0x800080 & 0xff00ff00);
    *(undefined4 *)(iVar4 + param_2 * 4) = uVar1;
  }
  return;
}
