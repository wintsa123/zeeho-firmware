// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformBackingStore::QPlatformBackingStore、QWindow::handle、FUN_0001cb78、FUN_0001a5ae、operator_new，操作全局量 PTR_FUN_0001a5b8_1_000339b4、PTR_FUN_0001ae10_1_000339e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a4ba
// 地址：0x1a4ba
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QPlatformBackingStore * FUN_0001a4ba(QPlatformBackingStore *param_1,QWindow *param_2)

{
  int iVar1;
  void *pvVar2;
  QBlittablePlatformPixmap *this;
  QPixmap *this_00;
  undefined4 uVar3;
  code *pcVar4;
  QPlatformBackingStore *pQStack_28;
  QWindow *pQStack_24;

  pQStack_28 = param_1;
  pQStack_24 = param_2;
  QPlatformBackingStore::QPlatformBackingStore(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined ***)param_1 = &PTR_FUN_0001a5b8_1_000339b4;
  *(undefined4 *)(param_1 + 0x14) = 0;
  QWindow::handle();
  iVar1 = FUN_0001cb78();
  pcVar4 = *(code **)(iVar1 + 0x28);
  if (*(int *)(param_1 + 0x14) != 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_0001a5ae();
  }
  (*pcVar4)(iVar1,param_1 + 0x14);
  (**(code **)(*(int *)param_2 + 0x38))(&pQStack_28,param_2);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  pvVar2 = operator_new(0x24);
  FUN_0001a778(pvVar2,&pQStack_28,uVar3);
  this = operator_new(0x48);
  QBlittablePlatformPixmap::QBlittablePlatformPixmap(this);
  *(QBlittablePlatformPixmap **)(param_1 + 0x10) = this;
  *(undefined ***)this = &PTR_FUN_0001ae10_1_000339e8;
  QBlittablePlatformPixmap::setBlittable((QBlittable *)this);
  this_00 = operator_new(0x18);
  QPixmap::QPixmap(this_00,*(QPlatformPixmap **)(param_1 + 0x10));
  if (this_00 != *(QPixmap **)(param_1 + 0xc)) {
    *(QPixmap **)(param_1 + 0xc) = this_00;
    FUN_0001a5a4();
  }
  return param_1;
}
