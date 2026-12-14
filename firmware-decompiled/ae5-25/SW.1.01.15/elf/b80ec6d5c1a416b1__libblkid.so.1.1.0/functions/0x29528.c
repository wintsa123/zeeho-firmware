// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl，根据条件分支处理，返回处理结果。
// 名称：FUN_00029528
// 地址：0x29528
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00029528(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c [2];

  iVar1 = ioctl(param_1,0x127a,local_c);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (local_c[0] != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
