// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_4186e208、FUN_4186dfd8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4186e858
// 地址：0x4186e858
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4186e858(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_2;
  iVar1 = *piVar2;
  *param_1 = (int)piVar2;
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    FUN_4186e208(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4,iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,
                 *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4,*(int *)(iVar1 + 8),param_4);
  }
  else if (iVar1 != -1) {
    FUN_4186dfd8(piVar2);
  }
  return param_1;
}
