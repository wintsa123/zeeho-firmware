// 功能：实现 X509v3_addr_add_range：设置、写入或发送数据；调用 FUN_00165ca4、OPENSSL_sk_new_null、OPENSSL_sk_set_cmp_func、FUN_00164f60、FUN_001658dc，操作全局量 LAB_0016611a，根据条件分支处理。
// 名称：X509v3_addr_add_range
// 地址：0x1660d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
X509v3_addr_add_range
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  IPAddressOrRange *local_1c [2];

  iVar1 = FUN_00165ca4();
  if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 4), piVar3 != (int *)0x0)) {
    if (*piVar3 == 0) {
      if (piVar3[1] != 0) {
        return 0;
      }
    }
    else if ((*piVar3 == 1) && (iVar2 = piVar3[1], iVar2 != 0)) goto LAB_0016611a;
    iVar2 = OPENSSL_sk_new_null();
    if (iVar2 != 0) {
      if (param_2 == 1) {
        OPENSSL_sk_set_cmp_func(iVar2,0x1652d1);
      }
      else if (param_2 == 2) {
        OPENSSL_sk_set_cmp_func(iVar2,0x165151);
      }
      puVar4 = *(undefined4 **)(iVar1 + 4);
      *puVar4 = 1;
      puVar4[1] = iVar2;
LAB_0016611a:
      if (param_2 == 1) {
        uVar5 = 4;
      }
      else if (param_2 == 2) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0;
      }
      iVar1 = FUN_00164f60(param_4,param_5,uVar5);
      if (iVar1 < 0) {
        iVar1 = FUN_001658dc(local_1c,param_4,param_5,uVar5);
      }
      else {
        iVar1 = FUN_00165850(local_1c,param_4);
      }
      uVar5 = 0;
      if (iVar1 != 0) {
        iVar1 = OPENSSL_sk_push(iVar2,local_1c[0]);
        if (iVar1 == 0) {
          IPAddressOrRange_free(local_1c[0]);
          return 0;
        }
        uVar5 = 1;
      }
      return uVar5;
    }
  }
  return 0;
}
