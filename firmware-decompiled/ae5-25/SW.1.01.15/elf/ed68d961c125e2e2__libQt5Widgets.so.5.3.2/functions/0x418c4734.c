// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c4734
// 地址：0x418c4734
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c4734(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = *(uint *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x10) = uVar1;
  *(uint *)(param_1 + 0x14) = uVar2;
  if ((int)((uVar2 - iVar4) - (uint)(uVar1 < uVar3)) < 0 ==
      (SBORROW4(uVar2,iVar4) != SBORROW4(uVar2 - iVar4,(uint)(uVar1 < uVar3)))) {
    uVar3 = *(uint *)(param_1 + 0x20);
    iVar4 = *(int *)(param_1 + 0x24);
    if ((int)((iVar4 - uVar2) - (uint)(uVar3 < uVar1)) < 0 ==
        (SBORROW4(iVar4,uVar2) != SBORROW4(iVar4 - uVar2,(uint)(uVar3 < uVar1)))) {
      return;
    }
  }
  *(uint *)(param_1 + 0x10) = uVar3;
  *(int *)(param_1 + 0x14) = iVar4;
  return;
}
