// 功能：功能未能确认；可见对 munmap、operator_delete__ 的调用。
// 名称：FUN_415b05bc
// 地址：0x415b05bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b05bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  QObject *pQVar1;
  void *__addr;
  int iVar2;
  QEvent *pQVar3;
  QResource *this;
  QTranslator *pQVar4;
  undefined4 local_1c;
  undefined4 uStack_18;

  pQVar4 = *(QTranslator **)(param_1 + 4);
  __addr = *(void **)(param_1 + 0x44);
  local_1c = param_2;
  uStack_18 = param_3;
  if ((__addr != (void *)0x0) && (*(size_t *)(param_1 + 0x48) != 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0x40) << 0x1f) < 0) {
      *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe;
      munmap(__addr,*(size_t *)(param_1 + 0x48));
    }
    else if (*(int *)(param_1 + 0x4c) == 0) {
      operator_delete__(__addr);
    }
  }
  this = *(QResource **)(param_1 + 0x4c);
  if (this != (QResource *)0x0) {
    QResource::~QResource(this);
    operator_delete(this);
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  FUN_415b17c4(param_1 + 0x50);
  local_1c = *(undefined4 *)(param_1 + 0x50);
  *(undefined1 **)(param_1 + 0x50) = QListData::shared_null;
  FUN_4159bbf2(&local_1c);
  iVar2 = QCoreApplicationPrivate::isTranslatorInstalled(pQVar4);
  pQVar1 = QCoreApplication::self;
  if (iVar2 != 0) {
    pQVar3 = operator_new(0xc);
    QEvent::QEvent(pQVar3,0x59);
    QCoreApplication::postEvent(pQVar1,pQVar3,0);
  }
  return;
}
