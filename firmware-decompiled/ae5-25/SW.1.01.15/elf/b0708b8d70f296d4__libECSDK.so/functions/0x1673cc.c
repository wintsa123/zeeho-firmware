// 功能：实现 mDNS_StartBrowse：初始化、分配或创建对象并建立所需关联；调用 mDNS_Lock_、ConstructServiceName、mDNS_StartQuery_internal、mDNS_Unlock_，使用字符串 "mDNS_StartBrowse"，根据条件分支处理，读写参数对象字段。
// 名称：mDNS_StartBrowse
// 地址：0x1673cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
mDNS_StartBrowse(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;

  mDNS_Lock_(param_1,"mDNS_StartBrowse");
  *(undefined4 *)(param_2 + 0x118) = param_5;
  *(undefined4 *)(param_2 + 0x11c) = 0;
  *(undefined4 *)(param_2 + 0x120) = 0;
  *(undefined4 *)(param_2 + 0x124) = 0;
  *(undefined4 *)(param_2 + 0x128) = 0;
  *(undefined4 *)(param_2 + 300) = 0;
  *(undefined4 *)(param_2 + 0x234) = 0x1000c;
  *(undefined4 *)(param_2 + 0x238) = 1;
  *(undefined4 *)(param_2 + 0x23c) = 0;
  *(undefined4 *)(param_2 + 0x240) = param_6;
  *(undefined4 *)(param_2 + 0x244) = 0;
  *(undefined4 *)(param_2 + 0x248) = 0;
  *(undefined4 *)(param_2 + 0x24c) = 0;
  *(undefined4 *)(param_2 + 0x250) = 0;
  *(undefined4 *)(param_2 + 0x25c) = param_7;
  *(undefined4 *)(param_2 + 600) = 0;
  *(undefined4 *)(param_2 + 0x260) = param_8;
  iVar1 = ConstructServiceName(param_2 + 0x134,0,param_3,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xfffefffc;
  }
  else {
    uVar2 = mDNS_StartQuery_internal(param_1,param_2);
  }
  mDNS_Unlock_(param_1,"mDNS_StartBrowse");
  return uVar2;
}
