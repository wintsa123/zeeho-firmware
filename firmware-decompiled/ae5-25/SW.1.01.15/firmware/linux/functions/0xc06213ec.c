// 功能：向用户空间控制消息缓冲区追加一个 cmsg：检查 msg_controllen 剩余空间，用 arm_copy_to_user 写入 cmsghdr 与数据并推进 msg_control；空间不足时按最小长度截断并置 MSG_CTRUNC。
// 名称：put_cmsg
// 地址：0xc06213ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
put_cmsg(uint param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_28 [4];
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar6 = *(uint *)(param_1 + 0x20);
  if ((uVar6 == 0) || (uVar4 = *(uint *)(param_1 + 0x24), uVar4 < 0xc)) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 8;
    return 0;
  }
  uVar5 = param_4 + 0xc;
  uVar3 = uVar5;
  uVar1 = param_1;
  if (uVar4 < uVar5) {
    uVar1 = *(uint *)(param_1 + 0x28);
    uVar3 = uVar4;
  }
  if (uVar4 < uVar5) {
    *(uint *)(param_1 + 0x28) = uVar1 | 8;
  }
  uVar4 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
  if (uVar6 < 0xfffffff4 && uVar6 + 0xc <= uVar4) {
    uVar4 = 0;
  }
  if ((uVar4 == 0) &&
     (uStack_24 = uVar3, uStack_20 = param_2, uStack_1c = param_3,
     iVar2 = arm_copy_to_user(uVar6,&uStack_24,0xc), iVar2 == 0)) {
    uVar6 = uVar6 + 0xc;
    uVar3 = uVar3 - 0xc;
    uVar4 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
    if (!CARRY4(uVar6,uVar3) && uVar6 + uVar3 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      uVar3 = arm_copy_to_user(uVar6,param_5);
    }
    if (uVar3 == 0) {
      uVar4 = *(uint *)(param_1 + 0x24);
      uVar6 = (param_4 + 3U & 0xfffffffc) + 0xc;
      if (uVar4 <= uVar6) {
        uVar6 = uVar4;
      }
      *(uint *)(param_1 + 0x20) = uVar6 + *(int *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x24) = uVar4 - uVar6;
      return 0;
    }
  }
  return 0xfffffff2;
}
