// 功能：实现 qRegisterStaticPluginFunction：初始化、分配或创建对象并建立所需关联；调用 FUN_41593050、FUN_415939ec，操作全局量 LAB_41593488，根据条件分支处理，读写参数对象字段。
// 名称：qRegisterStaticPluginFunction
// 地址：0x41593460
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qRegisterStaticPluginFunction(QStaticPlugin) */

void qRegisterStaticPluginFunction(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;

  piVar1 = (int *)FUN_41593050();
  puVar8 = (uint *)*piVar1;
  uVar4 = puVar8[2] & 0x7fffffff;
  uVar2 = puVar8[1] + 1;
  if (*puVar8 < 2) {
    if (uVar2 <= uVar4) goto LAB_41593488;
    uVar7 = 8;
  }
  else if (uVar4 < uVar2) {
    uVar7 = 8;
  }
  else {
    uVar7 = 0;
  }
  if (uVar4 < uVar2) {
    uVar4 = uVar2;
  }
  FUN_415939ec(piVar1,puVar8[1],uVar4,uVar7);
LAB_41593488:
  iVar6 = *piVar1;
  iVar5 = *(int *)(iVar6 + 4);
  iVar3 = *(int *)(iVar6 + 0xc) + iVar5 * 8;
  *(undefined4 *)(iVar6 + iVar3) = param_1;
  *(undefined4 *)(iVar6 + iVar3 + 4) = param_2;
  *(int *)(iVar6 + 4) = iVar5 + 1;
  return;
}
