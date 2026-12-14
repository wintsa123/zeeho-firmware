// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41980cc8、QStyle::combinedLayoutSpacing、VectorSignedToFloat，读写参数对象字段，返回处理结果。
// 名称：FUN_41980d70
// 地址：0x41980d70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41980d70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QStyle *pQVar1;
  undefined4 uVar2;
  uint in_fpscr;

  uVar2 = param_3;
  pQVar1 = (QStyle *)FUN_41980cc8();
  uVar2 = QStyle::combinedLayoutSpacing
                    (pQVar1,param_2,param_3,param_4,param_1 + 0x10,*(undefined4 *)(param_1 + 0x40),
                     uVar2);
  uVar2 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  return uVar2;
}
