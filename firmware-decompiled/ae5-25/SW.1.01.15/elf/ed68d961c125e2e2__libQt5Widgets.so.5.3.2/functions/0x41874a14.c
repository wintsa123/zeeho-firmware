// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::QRegion、QRegion::~QRegion，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41874a14
// 地址：0x41874a14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41874a14(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 uStack_10;

  if (param_1 != 0) {
    *(byte *)(*(int *)(param_1 + 4) + 0xfe) = *(byte *)(*(int *)(param_1 + 4) + 0xfe) & 0xf7;
    *(byte *)(*(int *)(param_1 + 4) + 0xfe) = *(byte *)(*(int *)(param_1 + 4) + 0xfe) & 0xef;
    *(byte *)(*(int *)(param_1 + 4) + 0xfe) = *(byte *)(*(int *)(param_1 + 4) + 0xfe) & 0xdf;
    iVar2 = *(int *)(param_1 + 4);
    local_14 = param_2;
    uStack_10 = param_3;
    QRegion::QRegion((QRegion *)&local_14);
    uVar1 = *(undefined4 *)(iVar2 + 0x70);
    *(undefined4 *)(iVar2 + 0x70) = local_14;
    local_14 = uVar1;
    QRegion::~QRegion((QRegion *)&local_14);
  }
  return;
}
