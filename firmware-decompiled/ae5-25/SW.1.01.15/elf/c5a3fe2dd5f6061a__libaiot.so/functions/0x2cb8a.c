// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mbedtls_md_info_from_type、mbedtls_md、mbedtls_md_get_size、mbedtls_pk_verify_ext，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002cb8a
// 地址：0x2cb8a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0002cb8a(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_60 [64];

  uVar1 = mbedtls_md_info_from_type(*(undefined4 *)(param_1 + 0x128));
  iVar2 = mbedtls_md(uVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),
                     auStack_60);
  if (iVar2 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 300);
    uVar4 = *(undefined4 *)(param_1 + 0x130);
    uVar5 = *(undefined4 *)(param_1 + 0x128);
    uVar1 = mbedtls_md_get_size(uVar1);
    iVar2 = mbedtls_pk_verify_ext
                      (uVar3,uVar4,param_2 + 0xbc,uVar5,auStack_60,uVar1,
                       *(undefined4 *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x120));
    iVar2 = -(uint)(iVar2 != 0);
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
