// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error、FUN_000bc400，使用字符串 "crypto/ec/ecx_meth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f85fc
// 地址：0xf85fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f85fc(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    ERR_put_error(0x10,0x116,0x8c,"crypto/ec/ecx_meth.c",0x298);
    return 0;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x18);
  if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 0x3c), iVar2 == 0)) {
    ERR_put_error(0x10,0x116,0x7b,"crypto/ec/ecx_meth.c",0x29e);
    return 0;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x18);
  if (iVar3 == 0) {
    ERR_put_error(0x10,0x116,0x85,"crypto/ec/ecx_meth.c",0x2a2);
    uVar1 = 0;
  }
  else if ((param_2 == 0) || (iVar2 = FUN_000bc400(param_2,iVar2,iVar3), uVar1 = 0, iVar2 != 0)) {
    uVar1 = 1;
    *param_3 = 0x20;
  }
  return uVar1;
}
