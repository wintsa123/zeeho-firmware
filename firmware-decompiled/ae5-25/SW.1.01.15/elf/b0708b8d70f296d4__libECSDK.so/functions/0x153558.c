// 功能：实现 putPrereqNameNotInUse：设置、写入或发送数据；调用 mDNS_SetupResourceRecord、DomainNameLengthLimit、mDNSPlatformMemCopy、putDomainNameAsLabels，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：putPrereqNameNotInUse
// 地址：0x153558
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 * putPrereqNameNotInUse(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 auStack_38c [6];
  undefined2 local_386;
  undefined2 local_384;
  undefined4 local_36c;
  undefined1 local_22c [528];

  mDNS_SetupResourceRecord(auStack_38c,0,0,0xff,0x1194,0,0,0,0);
  uVar1 = DomainNameLengthLimit(param_1,param_1 + 0x100);
  if (uVar1 < 0x101) {
    mDNSPlatformMemCopy(local_22c,param_1,uVar1);
  }
  else {
    local_22c[0] = 0;
  }
  local_386 = 0xff;
  local_384 = 0xfe;
  puVar2 = (undefined1 *)putDomainNameAsLabels(param_2,param_3,param_4,local_36c);
  if ((puVar2 == (undefined1 *)0x0) || (param_4 < puVar2 + 10)) {
    return (undefined1 *)0x0;
  }
  *puVar2 = (char)((ushort)local_386 >> 8);
  puVar2[1] = (char)local_386;
  puVar2[2] = (char)((ushort)local_384 >> 8);
  puVar2[7] = 0;
  puVar2[6] = 0;
  puVar2[3] = (char)local_384;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
  *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
  return puVar2 + 10;
}
