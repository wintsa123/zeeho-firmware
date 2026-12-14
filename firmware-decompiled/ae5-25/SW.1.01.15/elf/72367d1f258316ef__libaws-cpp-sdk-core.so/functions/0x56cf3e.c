// 功能：线程启动入口：记录当前线程 ID，若配置了线程名则设置名称后销毁字符串；把启动上下文复制到局部变量并写入 TLS；在指定 CPU 亲和性且系统支持时调用 set_mempolicy 设置 MPOL_PREFERRED 并记录失败；执行用户线程函数与退出回调链表，按状态决定是否自销毁包装，清理 TLS，必要时加入待 join 链表。
// 名称：FUN_0056cf3e
// 地址：0x56cf3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056cf3e(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  code *local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 local_40;
  code *local_3c;
  char local_35;
  int *local_34;
  int local_30;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  local_1c = param_1;
  uVar1 = aws_thread_current_thread_id();
  local_1c[0xb] = uVar1;
  if (local_1c[8] != 0) {
    uVar5 = local_1c[0xb];
    uVar1 = FUN_0056ce14(local_1c[8]);
    FUN_0056cf24(uVar5,uVar1);
    aws_string_destroy(local_1c[8]);
    local_1c[8] = 0;
  }
  local_78 = *local_1c;
  uStack_74 = local_1c[1];
  uStack_70 = local_1c[2];
  local_6c = (code *)local_1c[3];
  local_68 = local_1c[4];
  local_64 = (undefined4 *)local_1c[5];
  uStack_60 = local_1c[6];
  uStack_5c = local_1c[7];
  local_58 = local_1c[8];
  uStack_54 = local_1c[9];
  local_50 = local_1c[10];
  uStack_4c = local_1c[0xb];
  local_48 = local_1c[0xc];
  local_24 = local_78;
  piVar2 = (int *)__tls_get_addr(&PTR_006709d8);
  *piVar2 = (int)&local_78;
  if (((char)local_48 != '\0') && (g_set_mempolicy_ptr != (code *)0x0)) {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) && (uVar3 = (**(code **)(*local_28 + 4))(local_28,2), 3 < uVar3)) {
      (**(code **)*local_28)
                (local_28,4,2,
                 "a cpu affinity was specified when launching this thread and set_mempolicy() is available on this system. Setting the memory policy to MPOL_PREFERRED"
                );
    }
    local_2c = (*g_set_mempolicy_ptr)(1,0,0);
    piVar2 = __errno_location();
    local_30 = *piVar2;
    if (((local_2c != 0) && (local_34 = (int *)aws_logger_get(), local_34 != (int *)0x0)) &&
       (uVar3 = (**(code **)(*local_34 + 4))(local_34,2), 2 < uVar3)) {
      (**(code **)*local_34)(local_34,3,2,"call to set_mempolicy() failed with errno %d",local_30);
    }
  }
  (*local_6c)(local_68);
  local_35 = local_50 == 4;
  if (!(bool)local_35) {
    FUN_0056ce9a(local_1c);
    local_1c = (undefined4 *)0x0;
  }
  local_20 = local_64;
  while (local_20 != (undefined4 *)0x0) {
    local_3c = (code *)*local_20;
    local_40 = local_20[1];
    local_44 = (undefined4 *)local_20[2];
    aws_mem_release(local_24,local_20);
    (*local_3c)(local_40);
    local_20 = local_44;
  }
  puVar4 = (undefined4 *)__tls_get_addr(&PTR_006709d8);
  *puVar4 = 0;
  if (local_35 != '\0') {
    aws_thread_pending_join_add(local_1c + 1);
  }
  return 0;
}
