// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_00547a8c
// 地址：0x547a8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00547a8c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(char *)(param_1 + 0xc) == '\x01') {
    iVar2 = (**(code **)(g_aws_openssl_evp_md_ctx_table + 0xc))
                      (*(undefined4 *)(param_1 + 0x10),param_2[1],*param_2);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0xc) = 0;
      uVar1 = FUN_00547830(0x22);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = FUN_00547830(0x26);
  }
  return uVar1;
}
