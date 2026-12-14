// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、memcpy、memmove、BIO_set_flags，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001b6850
// 地址：0x1b6850
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_001b6850(BIO *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t *psVar2;
  size_t sVar3;

  psVar2 = param_1->ptr;
  BIO_clear_flags(param_1,0xf);
  if ((-1 < (int)param_3) && (*psVar2 <= param_3)) {
    param_3 = *psVar2;
  }
  sVar3 = 0;
  if (param_2 != (void *)0x0) {
    sVar3 = param_3;
  }
  if ((param_2 != (void *)0x0 && param_3 != 0) && -1 < (int)sVar3) {
    memcpy(param_2,(void *)psVar2[1],param_3);
    iVar1 = param_1->flags;
    sVar3 = *psVar2;
    *psVar2 = sVar3 - param_3;
    if (iVar1 << 0x16 < 0) {
      psVar2[1] = param_3 + psVar2[1];
      return param_3;
    }
    memmove((void *)psVar2[1],(void *)((int)psVar2[1] + param_3),sVar3 - param_3);
    return param_3;
  }
  if ((*psVar2 == 0) && (sVar3 = param_1->num, param_3 = 0, sVar3 != 0)) {
    BIO_set_flags(param_1,9);
    return sVar3;
  }
  return param_3;
}
