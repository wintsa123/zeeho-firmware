// 功能：实现 OSSL_STORE_load：设置、写入或发送数据；调用 OSSL_STORE_eof、OSSL_STORE_INFO_get_type、OSSL_STORE_INFO_free，操作全局量 LAB_00150560、LAB_00150544，根据条件分支处理，读写参数对象字段。
// 名称：OSSL_STORE_load
// 地址：0x150530
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OSSL_STORE_load(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  param_1[7] = 1;
LAB_00150560:
  iVar2 = OSSL_STORE_eof(param_1);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_1 + 0x18))
                      (param_1[1],param_1[2],param_1[3],*(code **)(*param_1 + 0x18),param_4);
    if ((code *)param_1[4] == (code *)0x0) {
      if (iVar2 != 0) goto LAB_00150544;
    }
    else if (iVar2 != 0) goto code_r0x0015053c;
  }
  return 0;
code_r0x0015053c:
  iVar2 = (*(code *)param_1[4])(iVar2,param_1[5]);
  if (iVar2 != 0) {
LAB_00150544:
    if (param_1[6] == 0) {
      return iVar2;
    }
    uVar1 = OSSL_STORE_INFO_get_type(iVar2);
    if (uVar1 < 2) {
      return iVar2;
    }
    if (param_1[6] == uVar1) {
      return iVar2;
    }
    OSSL_STORE_INFO_free(iVar2);
  }
  goto LAB_00150560;
}
