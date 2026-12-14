// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 BKV_JumpToBlock、__stack_chk_fail、BKV_Scan16Single，操作全局量 LAB_0026ff7e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0026ff28
// 地址：0x26ff28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026ff28(int param_1)

{
  int iVar1;
  short sVar2;
  ushort local_1e;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  sVar2 = 1;
  local_1c = *(undefined4 *)(param_1 + 0x34);
  local_18 = *(undefined2 *)(param_1 + 0x38);
  local_14 = __stack_chk_guard;
  do {
    iVar1 = BKV_JumpToBlock(&local_1c,sVar2);
    if (iVar1 == 0) {
LAB_0026ff7e:
      if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar1 = BKV_Scan16Single(&local_1c,0x12,&local_1e);
    if (iVar1 != 0) {
      local_1e = local_1e >> 8;
      if (local_1e - 1 < 2) {
        *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x400;
        goto LAB_0026ff7e;
      }
    }
    sVar2 = sVar2 + 1;
  } while( true );
}
