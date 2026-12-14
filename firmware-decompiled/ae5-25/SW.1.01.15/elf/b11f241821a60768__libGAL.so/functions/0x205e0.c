// 功能：实现 gcoBUFFER_EndTEMPCMDBUF：处理相关业务逻辑；调用 gcoOS_Print、gcoBUFFER_Write，使用字符串 "Temp command buffer is overflowed!"，并访问全局量 DAT_00055530，根据条件分支处理。
// 名称：gcoBUFFER_EndTEMPCMDBUF
// 地址：0x205e0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoBUFFER_EndTEMPCMDBUF(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x48);
  DAT_00055530 = DAT_00055530 + 1;
  if (uVar1 < 0x20001) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  else {
    gcoOS_Print(" Temp command buffer is overflowed!");
    uVar1 = *(uint *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (uVar1 != 0) {
    gcoBUFFER_Write(param_1,*(undefined4 *)(param_1 + 0x4c),uVar1,1,param_4);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  DAT_00055530 = DAT_00055530 + 1;
  return;
}
