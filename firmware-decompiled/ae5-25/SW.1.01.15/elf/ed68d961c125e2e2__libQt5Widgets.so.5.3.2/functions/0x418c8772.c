// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode、QTextFormat::QTextFormat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c8772
// 地址：0x418c8772
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_418c8772(uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;

  puVar1 = (uint *)QMapDataBase::createNode(param_2,0x18,(QMapNodeBase *)0x4,false);
  puVar1[3] = param_1[3];
  QTextFormat::QTextFormat((QTextFormat *)(puVar1 + 4),(QTextFormat *)(param_1 + 4));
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
    puVar3 = (uint *)FUN_418c8772(uVar2,param_2);
    uVar2 = *puVar3;
    puVar1[1] = (uint)puVar3;
    *puVar3 = uVar2 & 3 | (uint)puVar1;
  }
  if (param_1[2] == 0) {
    puVar1[2] = 0;
  }
  else {
    puVar3 = (uint *)FUN_418c8772(param_1[2],param_2);
    uVar2 = *puVar3;
    puVar1[2] = (uint)puVar3;
    *puVar3 = uVar2 & 3 | (uint)puVar1;
  }
  return puVar1;
}
