// 功能：实现 adapter_network_recv：查询、读取或获取所需数据；调用 mbedtls_ssl_conf_read_timeout、mbedtls_ssl_read、core_log1，使用字符串 "mbedtls_ssl_recv error, res: %x\r "，并访问全局量 DAT_000559d4，根据条件分支处理。
// 名称：adapter_network_recv
// 地址：0x38108
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint adapter_network_recv(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint auStack_1c [2];

  if (param_1 == (undefined4 *)0x0) {
    return 0xfffff0ff;
  }
  if (((int *)param_1[2] == (int *)0x0) || (*(int *)param_1[2] == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00038150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(DAT_000559d4 + 0x1c))(*param_1,param_2,param_3,param_4);
    return uVar1;
  }
  uVar1 = 0;
  auStack_1c[0] = 0;
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xfffff0ff;
  }
  else {
    mbedtls_ssl_conf_read_timeout(param_1 + 0x40,param_4,param_3,param_4,param_1);
    do {
      auStack_1c[0] = mbedtls_ssl_read(param_1 + 0xd,param_2 + uVar1,param_3 - uVar1);
      if ((int)auStack_1c[0] < 0) {
        if (auStack_1c[0] == 0xffff9800) {
          return uVar1;
        }
        if (((auStack_1c[0] & 0xffffff7f) != 0xffff9700) && (auStack_1c[0] != 0xffff9880)) {
          if (uVar1 != 0) {
            return uVar1;
          }
          core_log1(DAT_000559d4,0xfffff000,"mbedtls_ssl_recv error, res: %x\r\n",auStack_1c);
          if (auStack_1c[0] == 0xffff8780) {
            return 0xfffff0e0;
          }
          if (auStack_1c[0] == 0xffff8e00) {
            return 0xfffff0e3;
          }
          return 0xfffff0e2;
        }
      }
      else {
        if (auStack_1c[0] == 0) {
          return uVar1;
        }
        uVar1 = uVar1 + auStack_1c[0];
        if (param_1[1] == 2) {
          return uVar1;
        }
      }
    } while (uVar1 < param_3);
  }
  return uVar1;
}
