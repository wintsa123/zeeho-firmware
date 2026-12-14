// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5523e、FUN_ram_02d551a4、FUN_ram_02d551d8，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d5690c
// 地址：0x2d5690c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5690c(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort local_1a;

  uVar2 = param_1[1];
  uVar3 = uVar2 >> 0x10 & 0xf;
  if (param_2 == 1) {
    uVar1 = *param_1 & 0xffff;
  }
  else {
    local_1a = 0;
    FUN_ram_02d5523e(*param_1 & 0xf,&local_1a);
    uVar1 = (uint)local_1a;
  }
  FUN_ram_02d551a4(uVar3,uVar1);
  FUN_ram_02d551d8(uVar3,uVar2 >> 0x17 & 1);
  return 0;
}
