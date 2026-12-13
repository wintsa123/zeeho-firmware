// 功能：功能未能确认；函数体调用了 FUN_00474f7c、FUN_00476236。
// 名称：s2n_cert_chain_and_key_load_public_pem_bytes
// 地址：0x476854
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
s2n_cert_chain_and_key_load_public_pem_bytes
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00474f7c(param_1,param_2,param_3);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00476236(param_1);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
