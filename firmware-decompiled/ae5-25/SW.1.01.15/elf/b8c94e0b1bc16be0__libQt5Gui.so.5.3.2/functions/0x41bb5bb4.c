// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode，读写参数对象字段，返回处理结果。
// 名称：FUN_41bb5bb4
// 地址：0x41bb5bb4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bb5bb4(int param_1,undefined4 *param_2,undefined4 *param_3,bool param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = QMapDataBase::createNode(param_1,0x2c,(QMapNodeBase *)0x4,param_4);
  uVar2 = param_2[1];
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *(undefined4 *)(iVar1 + 0x14) = *param_3;
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  *(undefined4 *)(iVar1 + 0x1c) = uVar3;
  *(undefined4 *)(iVar1 + 0x20) = uVar4;
  uVar2 = param_3[5];
  *(undefined4 *)(iVar1 + 0x24) = param_3[4];
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  return iVar1;
}
