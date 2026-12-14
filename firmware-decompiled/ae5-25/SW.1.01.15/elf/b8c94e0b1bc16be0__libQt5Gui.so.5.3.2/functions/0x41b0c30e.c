// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode、FUN_41b0bd28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0c30e
// 地址：0x41b0c30e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_41b0c30e(uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;

  puVar1 = (uint *)QMapDataBase::createNode(param_2,0x38,(QMapNodeBase *)0x4,false);
  FUN_41b0bd28(puVar1 + 3,param_1 + 3);
  uVar2 = param_1[1];
  puVar1[0xd] = param_1[0xd];
  if ((*param_1 & 1) == 0) {
    uVar4 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar4 = *puVar1 | 1;
  }
  *puVar1 = uVar4;
  if (uVar2 == 0) {
    puVar1[1] = 0;
  }
  else {
    puVar3 = (uint *)FUN_41b0c30e(uVar2,param_2);
    uVar2 = *puVar3;
    puVar1[1] = (uint)puVar3;
    *puVar3 = uVar2 & 3 | (uint)puVar1;
  }
  if (param_1[2] == 0) {
    puVar1[2] = 0;
  }
  else {
    puVar3 = (uint *)FUN_41b0c30e(param_1[2],param_2);
    uVar2 = *puVar3;
    puVar1[2] = (uint)puVar3;
    *puVar3 = uVar2 & 3 | (uint)puVar1;
  }
  return puVar1;
}
