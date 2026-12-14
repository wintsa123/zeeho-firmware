// 功能：实现 SRP_VBASE_get_by_user：查询、读取或获取所需数据；调用 OPENSSL_sk_num、OPENSSL_sk_value、strcmp，操作全局量 LAB_0014df6e，根据条件分支处理，包含循环遍历。
// 名称：SRP_VBASE_get_by_user
// 地址：0x14df40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * SRP_VBASE_get_by_user(undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  if (param_1 == (undefined4 *)0x0) {
LAB_0014df6e:
    puVar2 = (undefined4 *)0x0;
  }
  else {
    do {
      iVar1 = OPENSSL_sk_num(*param_1);
      if (iVar1 <= iVar3) goto LAB_0014df6e;
      puVar2 = (undefined4 *)OPENSSL_sk_value(*param_1,iVar3);
      iVar1 = strcmp((char *)*puVar2,param_2);
      iVar3 = iVar3 + 1;
    } while (iVar1 != 0);
  }
  return puVar2;
}
