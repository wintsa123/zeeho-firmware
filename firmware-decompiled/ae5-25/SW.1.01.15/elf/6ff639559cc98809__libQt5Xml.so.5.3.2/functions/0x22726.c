// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QChar::category，操作全局量 DAT_0002bd48，根据条件分支处理，返回处理结果。
// 名称：FUN_00022726
// 地址：0x22726
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_00022726(ushort param_1)

{
  undefined1 uVar1;
  uint uVar2;

  if ((param_1 & 0xff80) == 0) {
    uVar1 = (&DAT_0002bd48)[param_1];
  }
  else {
    uVar2 = QChar::category((uint)param_1);
    if ((uVar2 - 0xe < 5) || (uVar2 == 4)) {
      uVar1 = 0;
    }
    else if (uVar2 < 6) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  return uVar1;
}
