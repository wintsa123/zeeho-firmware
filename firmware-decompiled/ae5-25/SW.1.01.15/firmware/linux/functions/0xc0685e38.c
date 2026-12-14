// 功能：处理ESP相关ICMP错误：按出错包查xfrm_state，更新PMTU/redirect并释放状态引用。
// 名称：esp4_err
// 地址：0xc0685e38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 esp4_err(int param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;

  cVar1 = *(char *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
  if (cVar1 == '\x03') {
    if (*(char *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 1) != '\x04') {
      return 0;
    }
  }
  else if (cVar1 != '\x05') {
    return 0;
  }
  pbVar5 = *(byte **)(param_1 + 0xa8);
  iVar3 = xfrm_state_lookup(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x88),pbVar5 + 0x10,
                            *(undefined4 *)(pbVar5 + (*pbVar5 & 0xf) * 4),0x32,2);
  if (iVar3 != 0) {
    if (*(char *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96)) == '\x03') {
      ipv4_update_pmtu(param_1,&DAT_c082e2c8,param_2,0,0,0x32,0);
    }
    else {
      ipv4_redirect(param_1,&DAT_c082e2c8,0,0,0x32,0);
    }
    piVar6 = (int *)(iVar3 + 0x18);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __xfrm_state_destroy(iVar3);
      return 0;
    }
  }
  return 0;
}
