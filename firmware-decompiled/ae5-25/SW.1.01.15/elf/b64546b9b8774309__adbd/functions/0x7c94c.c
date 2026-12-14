// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00040112、FUN_00040136、FUN_0007c8a4、FUN_0007c5a8、FUN_0002963a，使用字符串 "x509_vfy.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007c94c
// 地址：0x7c94c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0007c94c(int param_1,int *param_2,uint *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int local_c;

  if (((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 0x2000) != 0) &&
     (((*(uint *)(*(int *)(param_1 + 0x68) + 0x28) | *(uint *)(param_4 + 0x10)) & 0x1000) != 0)) {
    for (local_c = 0; iVar2 = FUN_00040112(param_5), local_c < iVar2; local_c = local_c + 1) {
      iVar2 = FUN_00040136(param_5,local_c);
      iVar1 = FUN_0007c8a4(iVar2,param_4);
      if (iVar1 != 0) {
        iVar1 = FUN_0007c5a8(param_1,iVar2,0);
        if (iVar1 != 0) {
          *param_3 = *param_3 | 2;
        }
        FUN_0002963a(iVar2 + 0xc,1,6,"x509_vfy.c",0x3c4);
        *param_2 = iVar2;
        return;
      }
    }
    *param_2 = 0;
  }
  return;
}
