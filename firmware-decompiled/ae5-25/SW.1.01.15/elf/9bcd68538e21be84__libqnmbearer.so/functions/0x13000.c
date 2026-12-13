// 功能：功能未能确认；可见对 QMapDataBase::createNode、QVariant::QVariant 的调用。
// 名称：FUN_00013000
// 地址：0x13000
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

uint * FUN_00013000(uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;

  puVar1 = (uint *)QMapDataBase::createNode(param_2,0x20,(QMapNodeBase *)0x8,false);
  puVar1[3] = param_1[3];
  FUN_00012f78();
  QVariant::QVariant((QVariant *)(puVar1 + 4),(QVariant *)(param_1 + 4));
  uVar2 = param_1[1];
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
    puVar3 = (uint *)FUN_00013000(uVar2,param_2);
    uVar2 = *puVar3;
    puVar1[1] = (uint)puVar3;
    *puVar3 = uVar2 & 3 | (uint)puVar1;
  }
  if (param_1[2] == 0) {
    puVar1[2] = 0;
  }
  else {
    puVar3 = (uint *)FUN_00013000(param_1[2],param_2);
    uVar2 = *puVar3;
    puVar1[2] = (uint)puVar3;
    *puVar3 = uVar2 & 3 | (uint)puVar1;
  }
  return puVar1;
}
