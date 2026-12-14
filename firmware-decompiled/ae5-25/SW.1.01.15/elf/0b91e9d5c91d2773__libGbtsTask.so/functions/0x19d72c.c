// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 dm_hci_sniff_mode、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_0019d72c
// 地址：0x19d72c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019d72c(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5
                 )

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_40;
  undefined4 uStack_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;

  uVar5 = param_2 >> 0x10;
  uStack_3c = param_5;
  uVar1 = param_2 & 0xffff;
  local_2c = __stack_chk_guard;
  uVar3 = param_3 & 0xffff;
  uVar4 = param_3 >> 0x10;
  local_40 = param_4;
  local_38 = param_2;
  local_34 = param_3;
  returnAclConnectionElement(param_1,param_4,param_5,&local_30);
  if ((local_30 != 0) && (*(ushort *)(local_30 + 100) < uVar1)) {
    uVar1 = *(ushort *)(local_30 + 100) - 0x10 & 0xffff;
  }
  if (uVar1 == 0xffff) {
    uVar2 = 0xfffe;
    uVar1 = uVar2;
  }
  else {
    uVar2 = uVar1 & 0xfffe;
  }
  if (uVar1 < uVar5) {
    uVar5 = uVar1 - 0x10 & 0xffff;
  }
  if (uVar5 < 2) {
    uVar5 = 2;
  }
  else {
    uVar5 = uVar5 & 0xfffe;
  }
  if ((int)(param_3 << 0x10) < 0) {
    uVar3 = 0x7fff;
  }
  else if (uVar3 == 0) {
    uVar3 = 1;
  }
  if ((param_3 & 0x80000000) != 0) {
    uVar4 = 0x7fff;
  }
  dm_hci_sniff_mode(&local_40,uVar2,uVar5,uVar3,uVar4,0);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
