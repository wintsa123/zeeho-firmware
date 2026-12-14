// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CMAC_CTX_new、CMAC_CTX_copy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009a9e0
// 地址：0x9a9e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a9e0(int param_1,int param_2)

{
  CMAC_CTX *out;
  int iVar1;
  undefined4 uVar2;
  CMAC_CTX *in;

  out = CMAC_CTX_new();
  *(CMAC_CTX **)(param_1 + 0x14) = out;
  uVar2 = 0;
  if (out != (CMAC_CTX *)0x0) {
    in = *(CMAC_CTX **)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x24) = 0;
    iVar1 = CMAC_CTX_copy(out,in);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
