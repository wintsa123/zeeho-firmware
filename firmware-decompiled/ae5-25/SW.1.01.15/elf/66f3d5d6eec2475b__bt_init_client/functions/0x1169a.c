// 功能：内部函数：中止执行流程或报告断言失败；调用 printf、abort，使用字符串 "[BT-INIT-CLIENT] Error: [%s][line is %d] CHEC…"，并访问全局量 DAT_000230f4，根据条件分支处理。
// 名称：FUN_0001169a
// 地址：0x1169a
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

void FUN_0001169a(void)

{
  int iVar1;
  undefined1 auStack_48 [48];
  uint local_18;
  uint local_14;

  (**(code **)(*DAT_000230f4 + 100))(DAT_000230f4,&local_18);
  if (local_18 == 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] CHECK_ASSERT is not successfully .So abort!!!\n\n\n"
           ,"bt_deny_all_profile_except_spp",0xcb);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_14 = 0;
  while( true ) {
    if (local_18 <= local_14) {
      return;
    }
    (**(code **)(*DAT_000230f4 + 0x68))(DAT_000230f4,local_14 + 1,auStack_48);
    iVar1 = (**(code **)(*DAT_000230f4 + 200))(DAT_000230f4,auStack_48,7,1);
    if (iVar1 != 0) break;
    local_14 = local_14 + 1;
  }
  printf("[BT-INIT-CLIENT] Error: [%s][line is %d] CHECK_ASSERT is not successfully .So abort!!!\n\n\n"
         ,"bt_deny_all_profile_except_spp",0xd3);
                    /* WARNING: Subroutine does not return */
  abort();
}
