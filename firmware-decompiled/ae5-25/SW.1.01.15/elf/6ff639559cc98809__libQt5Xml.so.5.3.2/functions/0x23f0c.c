// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029c28、FUN_00029dc4、FUN_0002a048，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023f0c
// 地址：0x23f0c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_00023f0c(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_00029c28(*(undefined4 *)(param_1 + 8));
  if ((((iVar1 == 0) || (iVar1 == *(int *)(param_1 + 8) + 8)) &&
      ((iVar1 = FUN_00029dc4(*(undefined4 *)(param_1 + 4),param_2), iVar1 == 0 ||
       (iVar1 == *(int *)(param_1 + 4) + 8)))) &&
     ((iVar1 = FUN_0002a048(*(undefined4 *)(param_1 + 0xc),param_2), iVar1 == 0 ||
      (iVar1 == *(int *)(param_1 + 0xc) + 8)))) {
    iVar1 = FUN_00029c28(*(undefined4 *)(param_1 + 0x10),param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x10) + 8;
    }
    bVar2 = iVar1 != *(int *)(param_1 + 0x10) + 8;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}
