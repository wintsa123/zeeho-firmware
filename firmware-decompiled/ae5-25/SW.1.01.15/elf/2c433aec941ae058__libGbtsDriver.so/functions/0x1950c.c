// 功能：实现 GetMcuLocalBtAddr：查询、读取或获取所需数据；调用 driver_get_module、GetMcuLocalBtAddr_inter、get_enc_pwdtype、get_server_addr、pwd_513b_pwd5_get_addr，根据条件分支处理。
// 名称：GetMcuLocalBtAddr
// 地址：0x1950c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void GetMcuLocalBtAddr(void)

{
  int iVar1;

  iVar1 = driver_get_module();
  if (iVar1 != 0x8206) {
    GetMcuLocalBtAddr_inter();
    return;
  }
  iVar1 = get_enc_pwdtype();
  if (((((iVar1 == 0xb7) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb6)) ||
       (iVar1 = get_enc_pwdtype(), iVar1 == 0xb5)) ||
      ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb4 || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb1)))) ||
     ((iVar1 = get_enc_pwdtype(), iVar1 == 0xa0 ||
      ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb8 || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb9))))))
  {
    get_server_addr();
    return;
  }
  pwd_513b_pwd5_get_addr();
  return;
}
