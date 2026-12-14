// 功能：DRBG HMAC 输出生成：按请求长度循环调用 drbg_kcapi_hash 产生输出字节并拷贝到目标缓冲，生成后通过 drbg_hmac_update 更新内部状态。
// 名称：drbg_hmac_generate
// 地址：0xc05110c8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint drbg_hmac_generate(int param_1,int param_2,uint param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  size_t __n;
  undefined1 *puStack_38;
  undefined1 **ppuStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined1 *puStack_28;
  int *piStack_24;

  ppuStack_34 = &puStack_38;
  puStack_38 = (undefined1 *)&puStack_38;
  piStack_24 = (int *)&puStack_38;
  if ((param_4 == (int *)0x0) || (param_4 == (int *)*param_4)) {
    uStack_30 = *(undefined4 *)(param_1 + 0xc);
    puStack_38 = (undefined1 *)&puStack_38;
  }
  else {
    uVar1 = drbg_hmac_update(param_1,param_4,1);
    if (uVar1 != 0) {
      return uVar1;
    }
    uStack_30 = *(undefined4 *)(param_1 + 0xc);
    piStack_24 = (int *)ppuStack_34;
  }
  uStack_2c = 0;
  if (param_1 != 0) {
    uStack_2c = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      uStack_2c = (uint)*(byte *)(*(int *)(param_1 + 0x74) + 4);
    }
  }
  ppuStack_34 = &puStack_28;
  puStack_28 = (undefined1 *)&puStack_38;
  *piStack_24 = (int)ppuStack_34;
  uVar1 = param_3;
  if (param_3 != 0) {
    uVar2 = 0;
    do {
      uVar1 = drbg_kcapi_hash(param_1,*(undefined4 *)(param_1 + 0xc),&puStack_38);
      if (uVar1 != 0) {
        return uVar1;
      }
      uVar1 = uVar2;
      if (param_1 == 0) {
        __n = 0;
      }
      else {
        __n = 0;
        if (*(int *)(param_1 + 0x74) != 0) {
          __n = (size_t)*(byte *)(*(int *)(param_1 + 0x74) + 5);
          if (param_3 - uVar2 <= __n) {
            mmiocpy((void *)(param_2 + uVar2),*(void **)(param_1 + 0xc),param_3 - uVar2);
            uVar1 = param_3;
            break;
          }
          uVar1 = uVar2 + __n;
        }
      }
      mmiocpy((void *)(param_2 + uVar2),*(void **)(param_1 + 0xc),__n);
      uVar2 = uVar1;
    } while (uVar1 < param_3);
  }
  if ((param_4 == (int *)0x0) || (param_4 == (int *)*param_4)) {
    uVar2 = drbg_hmac_update(param_1,0,1);
    if (uVar2 != 0) {
      uVar1 = uVar2;
    }
    return uVar1;
  }
  uVar2 = drbg_hmac_update(param_1,param_4,1);
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}
