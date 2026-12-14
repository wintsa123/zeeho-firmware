// 功能：实现 mbedtls_pk_verify：检查条件或比较数据并返回判断结果；调用 mbedtls_md_info_from_type、mbedtls_md_get_size，操作全局量 LAB_0001f05a，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_pk_verify
// 地址：0x1f04a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_pk_verify(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
LAB_0001f05a:
    uVar1 = 0xffffc180;
  }
  else {
    if (param_4 == 0) {
      iVar2 = mbedtls_md_info_from_type(param_2);
      if (iVar2 == 0) goto LAB_0001f05a;
      param_4 = mbedtls_md_get_size();
    }
    if (*(code **)(*param_1 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001f08e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*param_1 + 0x10))(param_1[1],param_2,param_3,param_4);
      return uVar1;
    }
    uVar1 = 0xffffc100;
  }
  return uVar1;
}
