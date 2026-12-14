// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、FUN_0001ccd8、BIO_clear_flags、BIO_set_flags、FUN_00054f9c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00055414
// 地址：0x55414
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00055414(BIO *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int local_24 [2];

  iVar1 = BIO_get_data();
  local_24[0] = 0x38;
  iVar4 = *(int *)(iVar1 + 8);
  uVar5 = *(undefined4 *)(iVar4 + 0x18);
  uVar2 = 0;
  if (param_2 != 0) {
    uVar2 = FUN_0001ccd8(*(undefined4 *)(iVar1 + 4),uVar5,param_2,param_3,local_24);
    BIO_clear_flags(param_1,0xf);
    puVar3 = *(undefined4 **)(iVar4 + 0x14);
    puVar3[4] = local_24[0];
    if (((uint)(local_24[0] == 0x51) & uVar2 >> 0x1f) != 0) {
      BIO_set_flags(param_1,9);
      puVar3 = *(undefined4 **)(iVar4 + 0x14);
    }
    if (*(char *)(puVar3 + 5) == '\0') {
      iVar1 = FUN_00054f9c(iVar1,uVar5,*puVar3);
      if (iVar1 == 0) {
        *(undefined1 *)(*(int *)(iVar4 + 0x14) + 0x14) = 1;
        return uVar2;
      }
      uVar2 = 0xffffffff;
      *(int *)(*(int *)(iVar4 + 0x14) + 0x10) = iVar1;
    }
  }
  return uVar2;
}
