// 功能：实现 mDNS_SetupQuestion：处理相关业务逻辑；调用 DomainNameLengthLimit、mDNSPlatformMemCopy，根据条件分支处理，读写参数对象字段。
// 名称：mDNS_SetupQuestion
// 地址：0x1527f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_SetupQuestion(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                       undefined4 param_6)

{
  uint uVar1;

  *(undefined4 *)(param_1 + 0x118) = param_2;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  uVar1 = DomainNameLengthLimit(param_3,param_3 + 0x100,param_3,param_4,param_4);
  if (uVar1 < 0x101) {
    mDNSPlatformMemCopy(param_1 + 0x134,param_3,uVar1);
  }
  else {
    *(undefined1 *)(param_1 + 0x134) = 0;
  }
  *(short *)(param_1 + 0x234) = (short)param_4;
  *(undefined4 *)(param_1 + 0x25c) = param_5;
  *(undefined4 *)(param_1 + 0x260) = param_6;
  *(uint *)(param_1 + 0x238) = (uint)(param_4 == 0xc);
  *(uint *)(param_1 + 0x23c) = (uint)(param_4 != 0xc);
  *(undefined2 *)(param_1 + 0x236) = 1;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  return;
}
