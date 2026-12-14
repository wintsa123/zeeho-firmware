// 功能：实现 pushContext：设置、写入或发送数据；调用 QXmlNamespaceSupport::pushContext、FUN_0002a2ee、FUN_0002a35c、FUN_0002a0e6，操作全局量 LAB_0002a47e，根据条件分支处理，读写参数对象字段。
// 名称：pushContext
// 地址：0x243a0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlNamespaceSupport::pushContext() */

void __thiscall QXmlNamespaceSupport::pushContext(QXmlNamespaceSupport *this)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int *piVar7;
  int *piStack_14;

  piVar1 = *(int **)this;
  piStack_14 = piVar1 + 1;
  piVar7 = piVar1;
  FUN_0002a2ee(&piStack_14);
  puVar6 = (uint *)*piVar1;
  uVar4 = puVar6[2] & 0x7fffffff;
  uVar2 = puVar6[1] + 1;
  if (*puVar6 < 2) {
    if (uVar2 <= uVar4) goto LAB_0002a47e;
    uVar5 = 8;
  }
  else if (uVar4 < uVar2) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar4 < uVar2) {
    uVar4 = uVar2;
  }
  FUN_0002a35c(piVar1,puVar6[1],uVar4,uVar5,piVar7);
LAB_0002a47e:
  iVar3 = *piVar1;
  FUN_0002a2ee(iVar3 + *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 4) * 4,&piStack_14);
  *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  FUN_0002a0e6(&piStack_14);
  return;
}
