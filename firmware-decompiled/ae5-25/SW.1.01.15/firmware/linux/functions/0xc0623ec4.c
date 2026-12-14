// 功能：注册协议包处理回调：按协议类型哈希把 packet_type 插入 ptype_base 链表（ETH_P_ALL 走 ptype_all 链表），供收包路径分发。
// 名称：dev_add_pack
// 地址：0xc0623ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_add_pack(ushort *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(param_1 + 2);
  if (*param_1 == 0x300) {
    if (iVar1 == 0) {
      piVar2 = &DAT_c0800e8c;
    }
    else {
      piVar2 = (int *)(iVar1 + 0x54);
    }
  }
  else if (iVar1 == 0) {
    piVar2 = &DAT_c0800e94 + (*param_1 >> 8 & 0xf) * 2;
  }
  else {
    piVar2 = (int *)(iVar1 + 0x5c);
  }
  iVar1 = *piVar2;
  *(int *)(param_1 + 10) = iVar1;
  *(int **)(param_1 + 0xc) = piVar2;
  *piVar2 = (int)(param_1 + 10);
  *(ushort **)(iVar1 + 4) = param_1 + 10;
  return;
}
