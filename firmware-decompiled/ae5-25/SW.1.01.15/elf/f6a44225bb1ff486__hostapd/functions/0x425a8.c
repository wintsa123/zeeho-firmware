// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_000425a8
// 地址：0x425a8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000425a8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = snprintf((char *)(param_1 + param_3),param_2 - param_3,"ht_mcs_bitmask=",param_4,param_4);
  if ((-1 < (int)uVar1) && (uVar1 < (uint)(param_2 - param_3))) {
    iVar3 = uVar1 + param_3;
    iVar2 = FUN_00032dd8(param_1 + iVar3,param_2 - iVar3,param_4,10);
    iVar3 = iVar3 + iVar2;
    uVar1 = snprintf((char *)(param_1 + iVar3),param_2 - iVar3,"\n");
    if ((-1 < (int)uVar1) && (uVar1 < (uint)(param_2 - iVar3))) {
      param_3 = iVar3 + uVar1;
    }
  }
  return param_3;
}
