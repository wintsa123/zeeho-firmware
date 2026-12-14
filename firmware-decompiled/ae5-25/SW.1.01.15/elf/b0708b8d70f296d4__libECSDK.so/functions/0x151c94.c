// 功能：实现 AppendDomainLabel：设置、写入或发送数据；调用 DomainNameLengthLimit，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：AppendDomainLabel
// 地址：0x151c94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 * AppendDomainLabel(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  uint uVar4;

  iVar1 = DomainNameLengthLimit(param_1,(undefined1 *)(param_1 + 0x100),param_3,param_4,param_4);
  uVar4 = (uint)*param_2;
  puVar2 = (undefined1 *)(iVar1 + -1 + param_1);
  if ((0x3f < uVar4) || (pbVar3 = param_2, (undefined1 *)(param_1 + 0x100) < puVar2 + uVar4 + 2)) {
    return (undefined1 *)0x0;
  }
  while( true ) {
    pbVar3 = pbVar3 + 1;
    *puVar2 = (char)uVar4;
    if ((int)(uint)*param_2 < (int)pbVar3 - (int)param_2) break;
    uVar4 = (uint)*pbVar3;
    puVar2 = puVar2 + 1;
  }
  puVar2[1] = 0;
  return puVar2 + 2;
}
