// 功能：实现 Pwd_mcu_inter：处理相关业务逻辑；调用 driver_get_log_level、fprintf、FUN_0001c520、getSuperMode、pthread_attr_init，使用字符串 "[GOC-D] %s%s"，并访问全局量 DAT_001316b0，根据条件分支处理。
// 名称：Pwd_mcu_inter
// 地址：0x20558
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void Pwd_mcu_inter(void)

{
  int iVar1;
  pthread_t pStack_38;
  pthread_attr_t pStack_34;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s%s","Pwd_mcu_inter","\n");
  }
  if (DAT_001316b0 == 0) {
    FUN_0001c520();
    iVar1 = getSuperMode();
    if (iVar1 == 0xfcde) {
      pthread_attr_init(&pStack_34);
      pthread_attr_setdetachstate(&pStack_34,1);
      pthread_create(&pStack_38,&pStack_34,start_auth_from_server_supper,(void *)0x0);
      pthread_attr_destroy(&pStack_34);
      usleep(10);
    }
    else {
      iVar1 = get_enc_pwdtype();
      if ((iVar1 == 0xb5) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb7)) {
        start_auth_from_server(0);
      }
      else {
        pthread_attr_init(&pStack_34);
        pthread_attr_setdetachstate(&pStack_34,1);
        pthread_create(&pStack_38,&pStack_34,start_auth_from_server,(void *)0x0);
        pthread_attr_destroy(&pStack_34);
        usleep(10);
      }
    }
  }
  return;
}
