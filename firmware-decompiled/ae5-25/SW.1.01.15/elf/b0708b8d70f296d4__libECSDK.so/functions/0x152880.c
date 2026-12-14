// 功能：实现 SameRDataBody：处理相关业务逻辑；调用 SameDomainName、mDNSPlatformMemSame，操作全局量 LAB_000e4abc，按多分支选择处理路径，读写参数对象字段。
// 名称：SameRDataBody
// 地址：0x152880
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint SameRDataBody(int param_1,int *param_2,code *param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x20);
  switch(*(undefined2 *)(param_1 + 2)) {
  case 2:
  case 5:
  case 0xc:
  case 0x27:
    uVar1 = SameDomainName(iVar4 + 4,param_2);
    return uVar1;
  default:
    uVar3 = *(undefined2 *)(param_1 + 0xc);
    goto LAB_000e4abc;
  case 6:
    if (*(int *)(iVar4 + 0x204) != param_2[0x80]) {
      return 0;
    }
    if (*(int *)(iVar4 + 0x208) != param_2[0x81]) {
      return 0;
    }
    if (*(int *)(iVar4 + 0x20c) != param_2[0x82]) {
      return 0;
    }
    if (*(int *)(iVar4 + 0x210) != param_2[0x83]) {
      return 0;
    }
    if (*(int *)(iVar4 + 0x214) != param_2[0x84]) {
      return 0;
    }
  case 0x11:
    iVar2 = (*param_3)(iVar4 + 4,param_2);
    if (iVar2 != 0) {
      iVar4 = (*param_3)(iVar4 + 0x104,param_2 + 0x40);
      return (uint)(iVar4 != 0);
    }
    break;
  case 0xf:
  case 0x12:
  case 0x15:
  case 0x24:
    if (*(short *)(iVar4 + 4) == (short)*param_2) {
      iVar4 = (*param_3)(iVar4 + 6,(short *)((int)param_2 + 2));
      return (uint)(iVar4 != 0);
    }
    break;
  case 0x1a:
    if ((*(short *)(iVar4 + 4) == (short)*param_2) &&
       (iVar2 = (*param_3)(iVar4 + 6,(short *)((int)param_2 + 2)), iVar2 != 0)) {
      iVar4 = (*param_3)(iVar4 + 0x106,(short *)((int)param_2 + 0x102));
      return (uint)(iVar4 != 0);
    }
    break;
  case 0x21:
    if ((*(int *)(iVar4 + 4) == *param_2) && (*(short *)(iVar4 + 8) == (short)param_2[1])) {
      iVar4 = (*param_3)(iVar4 + 10,(short *)((int)param_2 + 6));
      return (uint)(iVar4 != 0);
    }
    break;
  case 0x29:
    break;
  case 0x2f:
    uVar3 = 0x20;
LAB_000e4abc:
    uVar1 = mDNSPlatformMemSame(iVar4 + 4,param_2,uVar3);
    return uVar1;
  }
  return 0;
}
