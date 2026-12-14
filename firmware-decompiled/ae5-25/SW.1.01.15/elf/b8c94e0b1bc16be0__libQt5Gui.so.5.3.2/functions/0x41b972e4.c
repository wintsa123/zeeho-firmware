// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QPainterPath::elementCount、malloc、FUN_41b97e32、FUN_41b96648、FUN_41b9626a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b972e4
// 地址：0x41b972e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b972e4(int *param_1,QPainterPath *param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar1 = QPainterPath::elementCount(param_2);
  *param_1 = iVar1;
  pvVar2 = (void *)0x0;
  if (iVar1 != 0) {
    pvVar2 = malloc(iVar1 * 0x38);
  }
  param_1[2] = (int)pvVar2;
  param_1[1] = 0;
  iVar1 = QPainterPath::elementCount(param_2);
  param_1[3] = iVar1;
  pvVar2 = (void *)0x0;
  if (iVar1 != 0) {
    pvVar2 = malloc(iVar1 * 0xc);
  }
  param_1[4] = 0;
  param_1[5] = (int)pvVar2;
  piVar4 = param_1 + 7;
  param_1[6] = (int)&QArrayData::shared_null;
  uVar3 = QPainterPath::elementCount(param_2);
  FUN_41b97e32(piVar4,uVar3);
  FUN_41b96648(piVar4,param_2);
  FUN_41b9626a(piVar4,param_3);
  FUN_41b9711c(param_1);
  return param_1;
}
