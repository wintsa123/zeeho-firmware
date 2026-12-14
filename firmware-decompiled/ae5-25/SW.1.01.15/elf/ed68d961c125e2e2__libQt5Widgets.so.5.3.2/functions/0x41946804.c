// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::fromLatin1_helper、FUN_41898f30、FUN_4186e0ca、QFileInfo::QFileInfo、QFileInfo::~QFileInfo，操作全局量 DAT_419b5210、DAT_419b522c，读写参数对象字段。
// 名称：FUN_41946804
// 地址：0x41946804
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41946804(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined *local_34;
  undefined *local_30;
  int local_2c [2];

  *(undefined4 *)(param_1 + 0x70) = 0x6007;
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar4 = param_1 + 0x54;
  local_2c[0] = QString::fromLatin1_helper("*",1);
  FUN_41898f30(param_1 + 0x78,(QFileInfo *)local_2c);
  FUN_4186e0ca((QFileInfo *)local_2c);
  *(undefined4 *)(param_1 + 0x58) = 0;
  QFileInfo::QFileInfo((QFileInfo *)local_2c);
  iVar3 = *(int *)(param_1 + 0x5c);
  *(int *)(param_1 + 0x5c) = local_2c[0];
  local_2c[0] = iVar3;
  QFileInfo::~QFileInfo((QFileInfo *)local_2c);
  FUN_41948234(param_1 + 100);
  *(undefined1 *)(param_1 + 0x68) = 0;
  local_34 = &DAT_419b5210;
  local_30 = (undefined *)0x1;
  FUN_41920154(iVar4);
  QHashData::willGrow(*(QHashData **)(param_1 + 0x54));
  piVar1 = (int *)FUN_419209f6(iVar4,&local_30,(QFileInfo *)local_2c);
  iVar3 = local_2c[0];
  piVar2 = (int *)QHashData::allocateNode(*(int *)(param_1 + 0x54));
  *piVar2 = *piVar1;
  piVar2[1] = iVar3;
  piVar2[2] = (int)local_30;
  piVar2[3] = (int)local_34;
  FUN_4186dff2();
  iVar3 = *(int *)(param_1 + 0x54);
  *piVar1 = (int)piVar2;
  *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  FUN_41873c34(&local_34);
  local_2c[0] = 0x101;
  local_30 = &DAT_419b522c;
  FUN_41920a3a(iVar4,(QFileInfo *)local_2c,&local_30);
  FUN_41873c34(&local_30);
  local_2c[0] = 0x102;
  local_30 = &DAT_419b5248;
  FUN_41920a3a(iVar4,(QFileInfo *)local_2c,&local_30);
  FUN_41873c34(&local_30);
  return;
}
