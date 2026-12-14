// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、FUN_41b4216c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b422fc
// 地址：0x41b422fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b422fc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      iVar1 = QArrayData::allocate(0x14,4,0,2);
      *param_1 = iVar1;
    }
    else {
      FUN_41b4216c(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0,param_4);
    }
  }
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 4) * 0x14 + *(int *)(iVar1 + 0xc) + -0x14;
}
