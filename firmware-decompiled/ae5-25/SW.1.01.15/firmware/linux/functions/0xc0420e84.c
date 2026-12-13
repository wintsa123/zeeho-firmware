// 功能：功能未能确认；可见对 do_group_exit、__wake_up_sync_key 的调用。
// 名称：sys_exit_group
// 地址：0xc0420e84
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_exit_group(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;

  uVar1 = do_group_exit((param_1 & 0xff) << 8);
  __wake_up_sync_key(*(int *)((int)((ulonglong)uVar1 >> 0x20) + 0x338) + 0x14,1,1,(int)uVar1,param_4
                    );
  return;
}
