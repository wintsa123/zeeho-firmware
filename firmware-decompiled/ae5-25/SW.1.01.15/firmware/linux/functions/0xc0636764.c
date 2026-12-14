// 功能：按 RFC 2863 计算设备 operstate：根据 carrier、iflink、IFF_UP 等状态设置 IF_OPER_* 值并返回。
// 名称：rfc2863_policy
// 地址：0xc0636764
// 组件：Linux
// 反编译器：Ghidra 12.2

void rfc2863_policy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uStack_10;

  uStack_10 = param_4;
  if (*(int *)(param_1 + 0x30) << 0x1d < 0) {
    iVar3 = *(int *)(param_1 + 0xc0);
    iVar1 = dev_get_iflink();
    if (iVar3 == iVar1) {
      cVar2 = '\x02';
    }
    else {
      cVar2 = '\x03';
    }
  }
  else if ((*(uint *)(param_1 + 0x30) & 0x10) == 0) {
    cVar2 = '\x06';
  }
  else {
    cVar2 = '\x05';
  }
  if (*(char *)(param_1 + 0x14c) == cVar2) {
    return;
  }
  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  if (*(char *)(param_1 + 0x14d) == '\x01' && cVar2 == '\x06') {
    cVar2 = '\x05';
  }
  *(char *)(param_1 + 0x14c) = cVar2;
  __local_bh_enable_ip(0xc0636782,0x200,*(char *)(param_1 + 0x14d),uStack_10);
  return;
}
