// 功能：检查 buffer 是否 uptodate，否则加锁后复核：先读 BH_Uptodate(位 0)，已置位返回 1；否则关中断置 BH_Lock(位 2，掩码 4)，若该锁已被占用则 __lock_buffer 等待；再次检查 uptodate，已置位则 unlock_buffer 并返回 1，未置位则返回 0 且保持 buffer 加锁，供调用者填充数据后解锁。
// 名称：bh_uptodate_or_lock
// 地址：0xc04af974
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bh_uptodate_or_lock(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char in_CY;
  char in_OV;
  byte in_Q;

  uVar3 = *param_1 & 1;
  if (uVar3 == 0) {
    disableIRQinterrupts();
    uVar1 = *param_1;
    uVar3 = uVar1 | 4;
    *param_1 = uVar3;
    iVar2 = uVar1 << 0x1d;
    if (iVar2 < 0) {
      __lock_buffer(param_1,uVar3,(uint)(byte)(in_CY << 2 | 8U | in_OV << 1 | in_Q) << 0x1b,iVar2,
                    param_4);
    }
    uVar1 = *param_1;
    uVar3 = 0;
    if ((uVar1 & 1) != 0) {
      unlock_buffer(param_1);
      return uVar1 & 1;
    }
  }
  return uVar3;
}
