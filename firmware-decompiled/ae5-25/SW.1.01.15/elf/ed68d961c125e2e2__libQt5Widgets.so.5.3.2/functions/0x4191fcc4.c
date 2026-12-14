// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191fc94、QFileInfo::size、QFileInfo::exists、QFileInfo::isSymLink，根据条件分支处理，返回处理结果。
// 名称：FUN_4191fcc4
// 地址：0x4191fcc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_4191fcc4(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = FUN_4191fc94();
  uVar2 = CONCAT44(-(uint)((iVar1 != 0) != 0),-(uint)(iVar1 != 0));
  iVar1 = FUN_4191fc94(param_1);
  if (iVar1 == 1) {
    uVar2 = QFileInfo::size();
  }
  iVar1 = QFileInfo::exists();
  if ((iVar1 == 0) && (iVar1 = QFileInfo::isSymLink(), iVar1 == 0)) {
    uVar2 = 0xffffffffffffffff;
  }
  return uVar2;
}
