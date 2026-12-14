// 功能：QMap 节点构造辅助：用 QMapDataBase::createNode 分配 0x18 字节节点，把 payload 指针存到 +0xc 并对其引用计数加1（ExclusiveAccess 循环后自增），拷贝 param_3 的两个值到 +0x10/+0x14。
// 名称：FUN_0003b74c
// 地址：0x3b74c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

int FUN_0003b74c(int param_1,undefined4 *param_2,undefined4 *param_3,bool param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  iVar2 = QMapDataBase::createNode(param_1,0x18,(QMapNodeBase *)0x4,param_4);
  piVar5 = (int *)*param_2;
  iVar4 = *piVar5;
  *(int **)(iVar2 + 0xc) = piVar5;
  if (1 < iVar4 + 1U) {
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  uVar3 = param_3[1];
  *(undefined4 *)(iVar2 + 0x10) = *param_3;
  *(undefined4 *)(iVar2 + 0x14) = uVar3;
  return iVar2;
}
