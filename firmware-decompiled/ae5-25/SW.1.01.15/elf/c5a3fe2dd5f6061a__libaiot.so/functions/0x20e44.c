// 功能：实现 mbedtls_ctr_drbg_reseed：处理相关业务逻辑；调用 memset、memcpy、FUN_00020bd0、FUN_00020d4c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_ctr_drbg_reseed
// 地址：0x20e44
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ctr_drbg_reseed(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  undefined1 *__dest;
  uint uVar2;
  undefined1 auStack_198 [384];

  uVar2 = *(uint *)(param_1 + 0x18);
  if ((uVar2 < 0x181) && (param_3 <= 0x180 - uVar2)) {
    memset(auStack_198,0,0x180);
    iVar1 = (**(code **)(param_1 + 0x138))(*(undefined4 *)(param_1 + 0x13c),auStack_198,uVar2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x18);
      if ((param_2 != (void *)0x0) && (param_3 != 0)) {
        __dest = auStack_198 + iVar1;
        iVar1 = iVar1 + param_3;
        memcpy(__dest,param_2,param_3);
      }
      iVar1 = FUN_00020bd0(auStack_198,auStack_198,iVar1);
      if ((iVar1 == 0) && (iVar1 = FUN_00020d4c(param_1,auStack_198), iVar1 == 0)) {
        *(undefined4 *)(param_1 + 0x10) = 1;
      }
    }
    else {
      iVar1 = -0x34;
    }
  }
  else {
    iVar1 = -0x38;
  }
  return iVar1;
}
