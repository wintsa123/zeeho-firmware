// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ee94
// 地址：0x1ee94
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ee94(uint *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort local_18;
  ushort local_16;

  iVar1 = ioctl(1,0x5413,&local_18);
  if (iVar1 == 0) {
    if (param_1 != (uint *)0x0) {
      uVar3 = (uint)local_18;
      if (uVar3 == 0) {
        uVar3 = 0x18;
      }
      *param_1 = uVar3;
    }
    uVar2 = 0;
    if (param_2 != (uint *)0x0) {
      uVar3 = (uint)local_16;
      if (uVar3 == 0) {
        uVar3 = 0x50;
      }
      *param_2 = uVar3;
    }
  }
  else {
    if (param_1 != (uint *)0x0) {
      *param_1 = 0x18;
    }
    uVar2 = 1;
    if (param_2 != (uint *)0x0) {
      *param_2 = 0x50;
      return 1;
    }
  }
  return uVar2;
}
