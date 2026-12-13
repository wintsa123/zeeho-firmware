// 功能：功能未能确认；可见对 software_udf、QVariant::QVariant 的调用。
// 名称：FUN_41ba6f3a
// 地址：0x41ba6f3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba6f3a(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  QVariant aQStack_20 [20];

  uVar2 = *(undefined4 *)(param_1 + 0x14);
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41ba6f6c);
    (*pcVar1)();
  }
  QVariant::QVariant(aQStack_20,(*(byte *)(*(int *)(param_1 + 4) + 0xe4) & 7) >> 2);
  FUN_41bab23e(uVar2,4,aQStack_20);
  QVariant::~QVariant(aQStack_20);
  return;
}
