// 功能：QList<_BtBondedDeviceInfo> 的节点深拷贝辅助函数，将源区间内每个节点用 operator_new(0x28) 复制出 10 个 32 位字段。
// 名称：node_copy
// 地址：0x308e2
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<_BtBondedDeviceInfo>::node_copy(QList<_BtBondedDeviceInfo>::Node*,
   QList<_BtBondedDeviceInfo>::Node*, QList<_BtBondedDeviceInfo>::Node*) */

QList<_BtBondedDeviceInfo> * __thiscall
QList<_BtBondedDeviceInfo>::node_copy
          (QList<_BtBondedDeviceInfo> *this,Node *param_1,Node *param_2,Node *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  Node *pNVar6;

  pNVar6 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    puVar1 = operator_new(0x28);
    pNVar6 = pNVar6 + 4;
    puVar5 = *(undefined4 **)pNVar6;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar1 = *puVar5;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = puVar5[5];
    uVar3 = puVar5[6];
    uVar4 = puVar5[7];
    puVar1[4] = puVar5[4];
    puVar1[5] = uVar2;
    puVar1[6] = uVar3;
    puVar1[7] = uVar4;
    this = (QList<_BtBondedDeviceInfo> *)puVar5[8];
    uVar2 = puVar5[9];
    *(undefined4 **)param_1 = puVar1;
    puVar1[8] = this;
    puVar1[9] = uVar2;
  }
  return this;
}
