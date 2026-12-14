// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QPageSize::QPageSize、FUN_41ade9bc、FUN_41ad7834、QPageSize::~QPageSize，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b77614
// 地址：0x41b77614
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b77614(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;

  if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 1)) {
    return;
  }
  puVar1 = operator_new(0x4c);
  iVar5 = *param_1;
  *puVar1 = 0;
  QPageSize::QPageSize((QPageSize *)(puVar1 + 1),(QPageSize *)(iVar5 + 4));
  uVar2 = *(undefined4 *)(iVar5 + 0x14);
  uVar3 = *(undefined4 *)(iVar5 + 0x18);
  puVar1[2] = *(undefined4 *)(iVar5 + 8);
  puVar1[3] = *(undefined4 *)(iVar5 + 0xc);
  puVar1[4] = *(undefined4 *)(iVar5 + 0x10);
  puVar1[5] = uVar2;
  puVar1[6] = uVar3;
  uVar2 = *(undefined4 *)(iVar5 + 0x20);
  uVar3 = *(undefined4 *)(iVar5 + 0x24);
  uVar4 = *(undefined4 *)(iVar5 + 0x28);
  puVar1[7] = *(undefined4 *)(iVar5 + 0x1c);
  puVar1[8] = uVar2;
  puVar1[9] = uVar3;
  puVar1[10] = uVar4;
  uVar2 = *(undefined4 *)(iVar5 + 0x30);
  uVar3 = *(undefined4 *)(iVar5 + 0x34);
  uVar4 = *(undefined4 *)(iVar5 + 0x38);
  puVar1[0xb] = *(undefined4 *)(iVar5 + 0x2c);
  puVar1[0xc] = uVar2;
  puVar1[0xd] = uVar3;
  puVar1[0xe] = uVar4;
  uVar2 = *(undefined4 *)(iVar5 + 0x40);
  uVar3 = *(undefined4 *)(iVar5 + 0x44);
  uVar4 = *(undefined4 *)(iVar5 + 0x48);
  puVar1[0xf] = *(undefined4 *)(iVar5 + 0x3c);
  puVar1[0x10] = uVar2;
  puVar1[0x11] = uVar3;
  puVar1[0x12] = uVar4;
  FUN_41ade9bc(puVar1);
  iVar5 = FUN_41ad7834(*param_1);
  if ((iVar5 == 0) && (pvVar6 = (void *)*param_1, pvVar6 != (void *)0x0)) {
    QPageSize::~QPageSize((QPageSize *)((int)pvVar6 + 4));
    operator_delete(pvVar6);
  }
  *param_1 = (int)puVar1;
  return;
}
