// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_41adee24、FUN_41ad6ab4、FUN_41adedce，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ae3fb8
// 地址：0x41ae3fb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ae3fb8(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  puVar3 = (uint *)*param_2;
  if (1 < *puVar3) {
    uVar4 = puVar3[2];
    uVar1 = QListData::detach((int)param_2);
    iVar2 = *param_2;
    FUN_41adee24(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4,iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4,
                 puVar3 + uVar4 + 4);
    iVar2 = FUN_41ad6ab4(uVar1);
    if (iVar2 == 0) {
      FUN_41adedce(uVar1);
    }
  }
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
