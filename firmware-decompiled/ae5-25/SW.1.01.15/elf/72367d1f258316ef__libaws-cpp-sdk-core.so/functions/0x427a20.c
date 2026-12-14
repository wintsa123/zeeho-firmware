// 功能：清理空闲连接：在存在超时/闲置状态且管理器就绪时加锁，取当前时间并遍历创建时间升序的链表，把早于空闲阈值的连接移出链表并标记待释放，最后组装待处理工作。
// 名称：FUN_00427a20
// 地址：0x427a20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00427a20(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  undefined1 auStack_80 [28];
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [36];
  undefined8 local_30;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;

  local_18 = (int *)aws_logger_get();
  if ((local_18 != (int *)0x0) && (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x806), 3 < uVar1))
  {
    (**(code **)*local_18)(local_18,4,0x806,"id=%p: culling idle connections",param_1);
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 0xec) != 0 || *(int *)(param_1 + 0xe8) != 0)) {
    local_30 = 0;
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x10))(&local_30);
    if (iVar2 == 0) {
      FUN_00425ef8(auStack_80,param_1);
      aws_mutex_lock(param_1 + 0x10);
      if (*(int *)(param_1 + 0x2c) == 1) {
        local_1c = FUN_00424fe8(param_1 + 0x34);
        local_14 = FUN_00424f54(param_1 + 0x34);
        while (local_14 != local_1c) {
          local_20 = local_14;
          local_24 = local_14 + -4;
          bVar3 = *(uint *)(local_14 + 0x10) <= local_30._4_4_;
          if (local_30._4_4_ == *(uint *)(local_14 + 0x10)) {
            bVar3 = *(uint *)(local_14 + 0xc) <= (uint)local_30;
          }
          if (!bVar3) break;
          local_14 = FUN_0042507c(local_14);
          FUN_00425260(local_20);
          FUN_00425314(auStack_64,local_20);
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
          local_28 = (int *)aws_logger_get();
          if ((local_28 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x806), 4 < uVar1)) {
            (**(code **)*local_28)
                      (local_28,5,0x806,"id=%p: culling idle connection (%p)",param_1,
                       *(undefined4 *)(local_24 + 0x18));
          }
        }
      }
      FUN_00425a64(param_1,auStack_54);
      aws_mutex_unlock(param_1 + 0x10);
      FUN_00426ec0(auStack_80);
    }
  }
  return;
}
