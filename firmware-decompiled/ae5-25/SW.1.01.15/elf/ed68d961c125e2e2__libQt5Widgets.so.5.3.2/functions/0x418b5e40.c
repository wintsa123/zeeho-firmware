// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QIcon::QIcon、FUN_418b50ec、FUN_4186e09c、QIcon::~QIcon，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b5e40
// 地址：0x418b5e40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b5e40(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;

  if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 1)) {
    puVar1 = operator_new(0x14);
    iVar4 = *param_1;
    *puVar1 = 0;
    QIcon::QIcon((QIcon *)(puVar1 + 1),(QIcon *)(iVar4 + 4));
    uVar2 = *(undefined4 *)(iVar4 + 0xc);
    uVar3 = *(undefined4 *)(iVar4 + 0x10);
    puVar1[2] = *(undefined4 *)(iVar4 + 8);
    puVar1[3] = uVar2;
    puVar1[4] = uVar3;
    FUN_418b50ec(puVar1);
    iVar4 = FUN_4186e09c(*param_1);
    if ((iVar4 == 0) && (pvVar5 = (void *)*param_1, pvVar5 != (void *)0x0)) {
      QIcon::~QIcon((QIcon *)((int)pvVar5 + 4));
      operator_delete(pvVar5);
    }
    *param_1 = (int)puVar1;
  }
  return;
}
