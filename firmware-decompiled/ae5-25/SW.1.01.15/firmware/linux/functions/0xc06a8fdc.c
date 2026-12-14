// 功能：更新 socket 的 IPv6 发送选项：替换 txoptions，处理扩展头/分片相关字段并释放旧选项。
// 名称：ipv6_update_options
// 地址：0xc06a8fdc
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_update_options(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if ((((param_2 != 0 & *(byte *)(param_1 + 0x79) >> 1) != 0) &&
      (-1 < (0x480 >> *(sbyte *)((int)param_1 + 0x12)) << 0x1f)) && (*param_1 != 0x600007f)) {
    *(short *)((int)param_1 + 0x2da) = *(short *)(param_2 + 8) + *(short *)(param_2 + 10);
    (*(code *)param_1[0xb4])(param_1,param_1[0xb1]);
  }
  iVar3 = 0;
  if ((1 << *(sbyte *)((int)param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar3 = param_1[0x72];
  }
  piVar4 = (int *)(iVar3 + 0x5c);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = param_2;
  param_1[0x17] = -1;
  param_1 = param_1 + 0x31;
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  dst_release(iVar2);
  return iVar3;
}
