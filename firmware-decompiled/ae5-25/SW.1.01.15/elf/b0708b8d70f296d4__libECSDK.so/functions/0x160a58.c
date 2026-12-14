// 功能：实现 mDNS_RegisterNoSuchService：初始化、分配或创建对象并建立所需关联；调用 mDNS_SetupResourceRecord、ConstructServiceName、DomainNameLengthLimit、mDNSPlatformMemCopy、mDNS_Register，根据条件分支处理，读写参数对象字段。
// 名称：mDNS_RegisterNoSuchService
// 地址：0x160a58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
mDNS_RegisterNoSuchService
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          char *param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;

  if (param_7 == -2) {
    uVar4 = 2;
  }
  else if (param_7 == -4) {
    uVar4 = 3;
  }
  else {
    uVar4 = param_7 == 0;
    if (param_10 == 0) {
      uVar4 = 0;
    }
  }
  mDNS_SetupResourceRecord(param_2,0,param_7,0x21,0x78,2,uVar4,param_8,param_9);
  iVar2 = ConstructServiceName(param_2 + 0x160,param_3,param_4,param_5);
  if (iVar2 == 0) {
    return 0xfffefffc;
  }
  *(undefined2 *)(*(int *)(param_2 + 0x24) + 4) = 0;
  *(undefined2 *)(*(int *)(param_2 + 0x24) + 6) = 0;
  *(undefined2 *)(*(int *)(param_2 + 0x24) + 8) = 0;
  if ((param_6 == (char *)0x0) || (*param_6 == '\0')) {
    *(undefined1 *)(param_2 + 0x44) = 1;
  }
  else {
    uVar3 = DomainNameLengthLimit(param_6,param_6 + 0x100);
    if (uVar3 < 0x101) {
      mDNSPlatformMemCopy(*(int *)(param_2 + 0x24) + 10,param_6,uVar3);
    }
    else {
      *(undefined1 *)(*(int *)(param_2 + 0x24) + 10) = 0;
    }
  }
  uVar1 = mDNS_Register(param_1,param_2);
  return uVar1;
}
