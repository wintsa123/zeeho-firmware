// 功能：功能未能确认；可见对 qHash 的调用。
// 名称：qHash
// 地址：0x415640f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(QUrl const&, unsigned int) */

uint qHash(QUrl *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if (*(int *)param_1 == 0) {
    uVar1 = ~param_2;
  }
  else {
    uVar2 = qHash((QString *)(*(int *)param_1 + 8),0);
    uVar3 = qHash((QString *)(*(int *)param_1 + 0xc),0);
    uVar4 = qHash((QString *)(*(int *)param_1 + 0x10),0);
    uVar5 = qHash((QString *)(*(int *)param_1 + 0x14),0);
    uVar8 = *(uint *)(*(int *)param_1 + 4);
    uVar6 = qHash((QString *)(*(int *)param_1 + 0x18),0);
    uVar7 = qHash((QString *)(*(int *)param_1 + 0x1c),0);
    uVar1 = qHash((QString *)(*(int *)param_1 + 0x20),0);
    uVar1 = uVar1 ^ uVar8 ^ param_2 ^ uVar2 ^ uVar3 ^ uVar4 ^ uVar5 ^ uVar6 ^ uVar7;
  }
  return uVar1;
}
