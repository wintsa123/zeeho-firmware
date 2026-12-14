// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_00018ff2、QPlatformDrag::QPlatformDrag、FUN_00018ffc、FUN_00019006，操作全局量 PTR_FUN_00018ec6_1_0002fa34、PTR_FUN_0001ad1c_1_0002fd0c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018efe
// 地址：0x18efe
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformScreen * FUN_00018efe(QPlatformScreen *param_1)

{
  undefined4 *puVar1;
  QPlatformDrag *this;
  QPlatformDrag *pQVar2;

  *(undefined ***)param_1 = &PTR_FUN_00018ec6_1_0002fa34;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  puVar1 = operator_new(4);
  *puVar1 = &PTR_FUN_0001ad1c_1_0002fd0c;
  if (puVar1 != *(undefined4 **)(param_1 + 4)) {
    *(undefined4 **)(param_1 + 4) = puVar1;
    FUN_00018ff2();
  }
  this = operator_new(8);
  QPlatformDrag::QPlatformDrag(this);
  pQVar2 = *(QPlatformDrag **)(param_1 + 8);
  *(undefined ***)this = &PTR_FUN_00018fc0_1_0002fa18;
  if (this != pQVar2) {
    *(QPlatformDrag **)(param_1 + 8) = this;
    FUN_00018ffc();
  }
  puVar1 = operator_new(4);
  *puVar1 = QArrayData::allocate;
  if (puVar1 != *(undefined4 **)(param_1 + 0xc)) {
    *(undefined4 **)(param_1 + 0xc) = puVar1;
    FUN_00019006();
  }
  operator_new(0x1c);
  FUN_0001963a();
  QPlatformIntegration::screenAdded(param_1);
  return param_1;
}
