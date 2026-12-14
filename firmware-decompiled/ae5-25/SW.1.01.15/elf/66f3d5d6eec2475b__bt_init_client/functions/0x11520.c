// 功能：内部函数：中止执行流程或报告断言失败；调用 printf、abort，使用字符串 "[BT-INIT-CLIENT] Error: [%s][line is %d] Asse…"，并访问全局量 DAT_000230f4，根据条件分支处理。
// 名称：FUN_00011520
// 地址：0x11520
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

void FUN_00011520(void)

{
  int iVar1;
  undefined1 auStack_48 [48];
  int local_18;
  int local_14 [2];

  (**(code **)(*DAT_000230f4 + 0x34))(DAT_000230f4,local_14);
  if (local_14[0] != 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
           ,"bt_connect_rfcomm_profile_in_pairedlist",0xb3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*DAT_000230f4 + 100))(DAT_000230f4,&local_18);
  if (local_18 == 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] CHECK_ASSERT is not successfully .So abort!!!\n\n\n"
           ,"bt_connect_rfcomm_profile_in_pairedlist",0xb7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*DAT_000230f4 + 0xe0))(DAT_000230f4,7,0x20,&DAT_00023090);
  iVar1 = (**(code **)(*DAT_000230f4 + 0xec))(DAT_000230f4,&DAT_000230c8,0x10);
  if (iVar1 != 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
           ,"bt_connect_rfcomm_profile_in_pairedlist",0xbb);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*DAT_000230f4 + 0x68))(DAT_000230f4,1,auStack_48);
  iVar1 = (**(code **)(*DAT_000230f4 + 0xbc))(DAT_000230f4,auStack_48,3);
  if (iVar1 != 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
           ,"bt_connect_rfcomm_profile_in_pairedlist",0xc1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
