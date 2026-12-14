// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418aafc0、QPainterPath::~QPainterPath、QPainterPath::isEmpty、QPainter::save、QPainter::setClipPath，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ab340
// 地址：0x418ab340
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ab340(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c [2];

  iVar1 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar1 + 1;
  if (iVar1 == 0) {
    FUN_418aafc0((QPainterPath *)local_1c,param_1,*param_3,param_3[1],param_3[2],param_3[3]);
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x3c) = local_1c[0];
    local_1c[0] = uVar2;
    QPainterPath::~QPainterPath((QPainterPath *)local_1c);
    iVar1 = QPainterPath::isEmpty();
    if (iVar1 == 0) {
      QPainter::save();
      QPainter::setClipPath(param_2,param_1 + 0x3c,2);
    }
  }
  return;
}
