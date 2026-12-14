// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_000113e4、printf、abort、puts、sem_post，使用字符串 "[BT-INIT-CLIENT] %s,%s "，并访问全局量 DAT_000230fc，根据条件分支处理。
// 名称：FUN_00011250
// 地址：0x11250
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

void FUN_00011250(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char *param2;
  int iVar1;
  int local_c;

  param2 = (char *)FUN_000113e4(param_1,param_3,param_3,param_4,param_4,param_3,param_2);
  printf("[BT-INIT-CLIENT] %s,%s\n","BTSrv_ServiceCBK",param2);
  if (param_3 == 0x101) {
    if (DAT_000230fc == '\x01') {
      printf("[BT-INIT-CLIENT] [%s line is %d] BT is ON.So break.\n\n","BTSrv_ServiceCBK",0x6b);
    }
    else {
      DAT_000230fc = '\x01';
      iVar1 = (**(code **)(*DAT_000230f4 + 100))(DAT_000230f4,&local_c);
      if (iVar1 != 0) {
        printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
               ,"BTSrv_ServiceCBK",0x73);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (local_c == 0) {
        puts(
            "[BT-INIT-CLIENT] BT bonded num is 0.It is not auto retry connect.So we killed bt_init_client process.\n"
            );
        sem_post((sem_t *)&DAT_000230e4);
      }
      else {
        iVar1 = (**(code **)(*DAT_000230f4 + 0x30))(DAT_000230f4,0);
        if (iVar1 != 0) {
          printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
                 ,"BTSrv_ServiceCBK",0x7c);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar1 = (**(code **)(*DAT_000230f4 + 0x28))(DAT_000230f4);
        if (iVar1 != 0) {
          printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
                 ,"BTSrv_ServiceCBK",0x7d);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        FUN_00011520(param_1);
        checkTimestamp("bt connect iap2 rfcomm profile.",1,7000);
        FUN_0001169a(param_1);
      }
    }
  }
  return;
}
