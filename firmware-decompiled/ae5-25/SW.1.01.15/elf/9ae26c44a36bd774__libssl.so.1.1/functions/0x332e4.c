// 功能：实现 SSL_get0_dane_tlsa：查询、读取或获取所需数据；调用 OPENSSL_sk_num，根据条件分支处理，读写参数对象字段。
// 名称：SSL_get0_dane_tlsa
// 地址：0x332e4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
SSL_get0_dane_tlsa(int param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
                  undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x98));
  if ((iVar1 < 1) || (*(int *)(param_1 + 0x4d8) != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    if (*(undefined1 **)(param_1 + 0xa0) != (undefined1 *)0x0) {
      if (param_2 != (undefined1 *)0x0) {
        *param_2 = **(undefined1 **)(param_1 + 0xa0);
      }
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = *(undefined1 *)(*(int *)(param_1 + 0xa0) + 1);
      }
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = *(undefined1 *)(*(int *)(param_1 + 0xa0) + 2);
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 4);
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 8);
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 0xac);
  }
  return uVar2;
}
