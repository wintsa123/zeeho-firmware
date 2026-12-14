// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023bd0，操作全局量 LAB_00019e4e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019de0
// 地址：0x19de0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019de0(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  FUN_00023bd0(param_1 + 0x76);
  FUN_00023bd0(param_1 + 0x7a);
  bVar1 = *(byte *)(param_2 + 0x1b1);
  *(byte *)(param_1 + 0x85) = *(byte *)(param_1 + 0x85) & 0xfd;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x80] = 1;
  param_1[0x84] = 0;
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    param_1[1] = *(int *)(param_2 + 100);
    if (*param_1 == 1) {
LAB_00019e4e:
      param_1[2] = (uint)*(ushort *)(param_2 + 0x30e);
      return 0;
    }
  }
  else {
    if (*param_1 == 1) {
      param_1[1] = *(int *)(param_2 + 0x58);
      goto LAB_00019e4e;
    }
    param_1[1] = *(int *)(param_2 + 0x4c);
  }
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    iVar2 = *(int *)(param_2 + 0x304);
  }
  else {
    iVar2 = *(int *)(param_2 + 0x300);
  }
  param_1[2] = iVar2;
  return 0;
}
