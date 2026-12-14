// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QTextFormat::QTextFormat、QFont::QFont、operator_new__、memcpy、FUN_41ade9bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba6c14
// 地址：0x41ba6c14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ba6c14(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined2 *__dest;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  void *__dest_00;
  uint uVar7;
  void *__dest_01;
  int iVar8;
  size_t __n;
  QFont *this;
  size_t __n_00;
  void *__dest_02;
  void *__dest_03;

  *param_1 = *param_2;
  this = (QFont *)(param_1 + 0x13);
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  param_1[5] = param_2[5];
  QTextFormat::QTextFormat((QTextFormat *)(param_1 + 6),(QTextFormat *)(param_2 + 6));
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  uVar3 = param_2[0xd];
  uVar4 = param_2[0xe];
  uVar5 = param_2[0xf];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar3;
  param_1[0xe] = uVar4;
  param_1[0xf] = uVar5;
  uVar3 = param_2[0x11];
  uVar4 = param_2[0x12];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = uVar3;
  param_1[0x12] = uVar4;
  QFont::QFont(this);
  uVar7 = param_1[8];
  if (uVar7 < 0x3ffffffd) {
    uVar1 = uVar7 << 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  __dest = operator_new__(uVar1);
  puVar6 = __dest;
  while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  if ((uint)param_1[8] < 0x3ffffffd) {
    uVar7 = param_1[8] << 1;
  }
  else {
    uVar7 = 0xffffffff;
  }
  pvVar2 = operator_new__(uVar7);
  iVar8 = param_1[8];
  memcpy(__dest,(void *)param_1[9],iVar8 << 1);
  memcpy(pvVar2,(void *)param_1[10],iVar8 << 1);
  param_1[9] = __dest;
  param_1[10] = pvVar2;
  pvVar2 = operator_new__(param_1[0x11] * 0x15);
  __n = param_1[0x11];
  __n_00 = __n * 4;
  __dest_02 = (void *)((int)pvVar2 + __n * 0xc);
  __dest_03 = (void *)((int)pvVar2 + __n * 8);
  __dest_00 = (void *)((int)pvVar2 + __n * 0x10);
  __dest_01 = (void *)(__n * 0x14 + (int)pvVar2);
  memcpy(pvVar2,(void *)param_1[0xc],__n << 3);
  memcpy(__dest_03,(void *)param_1[0xd],__n_00);
  memcpy(__dest_02,(void *)param_1[0xe],__n_00);
  memcpy(__dest_00,(void *)param_1[0xf],__n_00);
  memcpy(__dest_01,(void *)param_1[0x10],__n);
  param_1[0xc] = pvVar2;
  param_1[0xd] = __dest_03;
  param_1[0xf] = __dest_00;
  param_1[0x10] = __dest_01;
  param_1[0xe] = __dest_02;
  param_1[0x11] = __n;
  QFont::operator=(this,(QFont *)param_1[0xb]);
  param_1[0xb] = this;
  FUN_41ade9bc(param_1[0x12] + 8);
  return param_1;
}
