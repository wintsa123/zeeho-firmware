// 功能：功能未能确认；可见对 pfkey_broadcast_one、kfree_skb 的调用。
// 名称：pfkey_broadcast
// 地址：0xc06c4b88
// 组件：Linux
// 反编译器：Ghidra 12.2

int pfkey_broadcast(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_2c [2];

  auStack_2c[0] = 0;
  if (param_1 == 0) {
    iVar3 = -0xc;
  }
  else {
    iVar2 = **(int **)(*(int *)(param_5 + 0x6c0) + 8);
    if ((iVar2 == 0) || (iVar2 = iVar2 + -0x54, iVar2 == 0)) {
      iVar3 = -3;
    }
    else {
      iVar3 = -3;
      do {
        if (*(int *)(iVar2 + 0x1cc) != 0) {
          pfkey_broadcast_one(param_1,auStack_2c,0x2080020,iVar2);
        }
        if (param_4 != iVar2) {
          if (param_3 == 0) {
LAB_c06c4c32:
            pfkey_broadcast_one(param_1,auStack_2c,0x2080020,iVar2);
          }
          else if ((param_3 & 4) == 0) {
            if ((int)(param_3 << 0x1e) < 0) {
              if (((*(int *)(iVar2 + 0x1c8) != 0) && (-1 < (int)(param_3 << 0x1f))) &&
                 (iVar1 = pfkey_broadcast_one(param_1,auStack_2c,0x2080020,iVar2), iVar3 != 0)) {
                iVar3 = iVar1;
              }
            }
            else if (-1 < (int)(param_3 << 0x1f)) goto LAB_c06c4c32;
          }
        }
      } while ((*(int *)(iVar2 + 0x54) != 0) && (iVar2 = *(int *)(iVar2 + 0x54) + -0x54, iVar2 != 0)
              );
    }
    if (param_4 != 0) {
      iVar3 = pfkey_broadcast_one(param_1,auStack_2c,param_2,param_4);
    }
    kfree_skb(auStack_2c[0]);
    kfree_skb(param_1);
  }
  return iVar3;
}
