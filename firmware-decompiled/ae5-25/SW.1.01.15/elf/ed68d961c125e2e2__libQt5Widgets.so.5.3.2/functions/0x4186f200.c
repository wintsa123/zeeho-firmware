// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_4188e498，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4186f200
// 地址：0x4186f200
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4186f200(void)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;

  uVar2 = QCoreApplication::self;
  iVar1 = QApplicationPrivate::self;
  uVar4 = 0;
  if (QApplicationPrivate::self != 0) {
    if (*(int *)(QApplicationPrivate::self + 0xb8) == 0) {
      pvVar3 = operator_new(0x38);
      FUN_4188e498(pvVar3,uVar2);
      *(void **)(iVar1 + 0xb8) = pvVar3;
    }
    uVar4 = *(undefined4 *)(iVar1 + 0xb8);
  }
  return uVar4;
}
