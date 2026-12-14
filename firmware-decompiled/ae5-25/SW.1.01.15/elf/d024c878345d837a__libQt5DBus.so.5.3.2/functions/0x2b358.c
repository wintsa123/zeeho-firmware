// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00023258、FUN_00022fd2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002b358
// 地址：0x2b358
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_0002b358(QString *param_1,QString *param_2,undefined4 param_3)

{
  int iVar1;
  QString *pQVar2;
  QString *local_14;
  undefined4 uStack_10;

  pQVar2 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  QString::operator=(param_1,param_2);
  iVar1 = *(int *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  if (iVar1 != *(int *)(param_1 + 0xc)) {
    FUN_00023258(&local_14,param_2 + 0xc,iVar1,*(int *)(param_1 + 0xc),pQVar2);
    pQVar2 = *(QString **)(param_1 + 0xc);
    *(QString **)(param_1 + 0xc) = local_14;
    local_14 = pQVar2;
    FUN_00022fd2(&local_14);
  }
  return param_1;
}
