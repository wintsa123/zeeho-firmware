// 功能：根据当前令牌与 rate/ceil 的比较结果切换 HTB 类的发送模式（CAN_SEND/MAY_BORROW/CANT_SEND），按新模式停用或重新激活优先级并返回模式值。
// 名称：htb_change_class_mode
// 地址：0xc06431e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0643210) */
/* WARNING: Removing unreachable block (ram,0xc0643218) */
/* WARNING: Removing unreachable block (ram,0xc064322a) */
/* WARNING: Removing unreachable block (ram,0xc064323a) */
/* WARNING: Removing unreachable block (ram,0xc064324c) */
/* WARNING: Removing unreachable block (ram,0xc0643296) */
/* WARNING: Removing unreachable block (ram,0xc064329e) */
/* WARNING: Removing unreachable block (ram,0xc06432aa) */
/* WARNING: Removing unreachable block (ram,0xc06432b4) */

void htb_change_class_mode(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = *param_3;
  iVar2 = uVar1 + *(uint *)(param_2 + 0xa0);
  iVar3 = param_3[1] + *(int *)(param_2 + 0xa4) + (uint)CARRY4(uVar1,*(uint *)(param_2 + 0xa0));
  if (iVar3 < 0) {
    *param_3 = -iVar2;
    param_3[1] = -iVar3 - (uint)(iVar2 != 0);
    iVar2 = 0;
  }
  else {
    iVar3 = uVar1 + *(uint *)(param_2 + 0x98);
    iVar4 = param_3[1] + *(int *)(param_2 + 0x9c) + (uint)CARRY4(uVar1,*(uint *)(param_2 + 0x98));
    if (iVar4 < 0) {
      iVar2 = 1;
      *param_3 = -iVar3;
      param_3[1] = -iVar4 - (uint)(iVar3 != 0);
    }
    else {
      iVar2 = 2;
    }
  }
  if (*(int *)(param_2 + 0x11c) != iVar2) {
    if (*(int *)(param_2 + 0x118) == 0) {
      *(int *)(param_2 + 0x11c) = iVar2;
      return;
    }
    if (*(int *)(param_2 + 0x11c) != 0) {
      htb_deactivate_prios(param_1,param_2);
    }
    *(int *)(param_2 + 0x11c) = iVar2;
    if (iVar2 != 0) {
      htb_activate_prios(param_1,param_2);
      return;
    }
  }
  return;
}
