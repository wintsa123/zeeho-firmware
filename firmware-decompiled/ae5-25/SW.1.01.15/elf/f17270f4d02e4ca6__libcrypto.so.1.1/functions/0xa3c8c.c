// 功能：实现 i2o_SCT：处理相关业务逻辑；调用 FUN_000a48ac、ERR_put_error、CRYPTO_malloc、memcpy、FUN_000a3bd4，使用字符串 "crypto/ct/ct_oct.c"，并访问全局量 LAB_000a3d74，根据条件分支处理。
// 名称：i2o_SCT
// 地址：0xa3c8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t i2o_SCT(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  size_t __n;
  undefined4 uVar5;
  undefined1 *ptr;
  undefined4 uVar6;
  undefined1 *local_1c;

  local_1c = (undefined1 *)0x0;
  iVar1 = FUN_000a48ac();
  if (iVar1 == 0) {
    ERR_put_error(0x32,0x6b,0x6a,"crypto/ct/ct_oct.c",0xce);
    ptr = (undefined1 *)0x0;
  }
  else {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      __n = param_1[9] + param_1[0xc] + 0x2f;
    }
    else {
      __n = param_1[2];
    }
    if (param_2 == (undefined4 *)0x0) goto LAB_000a3d74;
    puVar2 = (undefined1 *)*param_2;
    if (puVar2 == (undefined1 *)0x0) {
      ptr = CRYPTO_malloc(__n,"crypto/ct/ct_oct.c",0xe3);
      local_1c = ptr;
      if (ptr == (undefined1 *)0x0) {
        ERR_put_error(0x32,0x6b,0x41,"crypto/ct/ct_oct.c",0xe5);
        goto LAB_000a3dc4;
      }
      iVar1 = *param_1;
      *param_2 = ptr;
    }
    else {
      ptr = (undefined1 *)0x0;
      *param_2 = puVar2 + __n;
      local_1c = puVar2;
    }
    if (iVar1 != 0) {
      memcpy(local_1c,(void *)param_1[1],__n);
      goto LAB_000a3d74;
    }
    *local_1c = 0;
    puVar4 = (undefined4 *)param_1[3];
    uVar5 = puVar4[1];
    uVar6 = puVar4[2];
    uVar3 = puVar4[3];
    *(undefined4 *)(local_1c + 1) = *puVar4;
    *(undefined4 *)(local_1c + 5) = uVar5;
    *(undefined4 *)(local_1c + 9) = uVar6;
    *(undefined4 *)(local_1c + 0xd) = uVar3;
    uVar6 = puVar4[4];
    uVar5 = puVar4[6];
    uVar3 = puVar4[7];
    *(undefined4 *)(local_1c + 0x15) = puVar4[5];
    *(undefined4 *)(local_1c + 0x11) = uVar6;
    puVar2 = local_1c + 0x2b;
    *(undefined4 *)(local_1c + 0x19) = uVar5;
    *(undefined4 *)(local_1c + 0x1d) = uVar3;
    local_1c[0x21] = *(undefined1 *)((int)param_1 + 0x1f);
    local_1c[0x22] = (char)*(undefined2 *)((int)param_1 + 0x1e);
    local_1c[0x23] = (char)((uint)param_1[7] >> 8);
    local_1c[0x24] = (char)param_1[7];
    local_1c[0x25] = (char)((uint)param_1[6] >> 0x18);
    local_1c[0x26] = (char)((uint)param_1[6] >> 0x10);
    local_1c[0x27] = (char)((uint)param_1[6] >> 8);
    local_1c[0x28] = (char)param_1[6];
    local_1c[0x29] = (char)((uint)param_1[9] >> 8);
    local_1c[0x2a] = (char)param_1[9];
    local_1c = puVar2;
    if (param_1[9] != 0) {
      memcpy(puVar2,(void *)param_1[8],param_1[9]);
      local_1c = puVar2 + param_1[9];
    }
    iVar1 = FUN_000a3bd4(param_1,&local_1c);
    if (0 < iVar1) goto LAB_000a3d74;
  }
LAB_000a3dc4:
  CRYPTO_free(ptr);
  __n = 0xffffffff;
LAB_000a3d74:
  return __n;
}
