// 功能：把用户地址补零到页边界：若 addr 已页对齐返回 0；计算 pad=0x1000-(addr&0xfff)，用 CARRY4 与 TASK_SIZE（thread_info+8 限制）检查 addr+pad 不越界；调用 arm_clear_user(addr, pad) 清零最后一页剩余部分；成功返回 0，访问失败返回 -EFAULT(0xfffffff2)
// 名称：padzero
// 地址：0xc04c0b74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 padzero(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_88 [128];

  if ((param_1 & 0xfff) == 0) {
    return 0;
  }
  uVar2 = 0x1000 - (param_1 & 0xfff);
  uVar3 = *(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(param_1,uVar2) && param_1 + uVar2 <= uVar3) {
    uVar3 = 0;
  }
  if ((uVar3 == 0) && (iVar1 = arm_clear_user(), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffff2;
}
