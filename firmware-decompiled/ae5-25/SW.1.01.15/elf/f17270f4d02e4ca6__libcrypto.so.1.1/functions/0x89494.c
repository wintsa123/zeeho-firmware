// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md_data、memcpy、FUN_00080be8，操作全局量 LAB_00087e76，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00089494
// 地址：0x89494
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00089494(undefined4 param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *__src;
  int iVar3;
  int iVar4;

  iVar1 = EVP_MD_CTX_md_data();
  iVar3 = *(int *)(iVar1 + 0xe0);
  iVar4 = iVar1 + 0x60;
  uVar2 = 0x80 - iVar3;
  __src = param_2;
  if (uVar2 < param_3) {
    if (iVar3 == 0) {
      uVar2 = param_3;
      if (param_3 < 0x81) {
        iVar3 = 0;
        goto LAB_00087e76;
      }
    }
    else {
      __src = (void *)((int)param_2 + uVar2);
      param_3 = (param_3 - 0x80) + iVar3;
      memcpy((void *)(iVar4 + iVar3),param_2,uVar2);
      FUN_00080be8(iVar1,iVar4,0x80);
      *(undefined4 *)(iVar1 + 0xe0) = 0;
      uVar2 = param_3;
      param_2 = __src;
      if (param_3 < 0x81) {
        iVar3 = 0;
        goto LAB_00087e76;
      }
    }
    param_3 = uVar2 & 0x7f;
    if (param_3 == 0) {
      param_3 = 0x80;
    }
    __src = (void *)((int)param_2 + (uVar2 - param_3));
    FUN_00080be8(iVar1,param_2,uVar2 - param_3,param_3,unaff_r4,unaff_r5);
    iVar3 = *(int *)(iVar1 + 0xe0);
  }
LAB_00087e76:
  memcpy((void *)(iVar4 + iVar3),__src,param_3);
  *(uint *)(iVar1 + 0xe0) = *(int *)(iVar1 + 0xe0) + param_3;
  return 1;
}
