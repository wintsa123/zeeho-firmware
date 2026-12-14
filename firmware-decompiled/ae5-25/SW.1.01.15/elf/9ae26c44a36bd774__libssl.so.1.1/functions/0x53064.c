// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00030544、EVP_MD_size、FUN_0002542c、FUN_0002543c、FUN_0005250c，使用字符串 "traffic upd"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053064
// 地址：0x53064
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00053064(int param_1,int param_2)

{
  EVP_MD *md;
  size_t __n;
  undefined4 uVar1;
  void *__dest;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_68 [68];

  md = (EVP_MD *)FUN_00030544();
  __n = EVP_MD_size(md);
  if (*(int *)(param_1 + 0x1c) == param_2) {
    __dest = (void *)(param_1 + 0x308);
  }
  else {
    __dest = (void *)(param_1 + 0x2c8);
  }
  if (param_2 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x3c8);
    iVar2 = param_1 + 0x3cc;
    FUN_0002542c(param_1 + 0x638);
  }
  else {
    *(undefined4 *)(param_1 + 0x60) = 1;
    iVar2 = param_1 + 0x3ec;
    uVar3 = *(undefined4 *)(param_1 + 1000);
    FUN_0002543c(param_1 + 0x638);
  }
  uVar1 = FUN_00030544(param_1);
  iVar2 = FUN_0005250c(param_1,param_2,uVar1,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x230),
                       __dest,0,"traffic upd",0xb,auStack_68,iVar2,uVar3);
  if (iVar2 != 0) {
    memcpy(__dest,auStack_68,__n);
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  OPENSSL_cleanse(auStack_68,0x40);
  return iVar2 != 0;
}
