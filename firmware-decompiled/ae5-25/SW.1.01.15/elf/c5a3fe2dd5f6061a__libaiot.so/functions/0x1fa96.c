// 功能：实现 mbedtls_sha256_finish_ret：处理相关业务逻辑；调用 memset、mbedtls_internal_sha256_process，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_sha256_finish_ret
// 地址：0x1fa96
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha256_finish_ret(uint *param_1,undefined1 *param_2)

{
  uint *__s;
  int iVar1;
  uint uVar2;
  size_t __n;
  uint uVar3;
  uint *puVar4;

  uVar2 = (*param_1 & 0x3f) + 1;
  puVar4 = param_1 + 10;
  *(undefined1 *)((int)param_1 + (*param_1 & 0x3f) + 0x28) = 0x80;
  if (uVar2 < 0x39) {
    __n = 0x38 - uVar2;
    __s = (uint *)((int)puVar4 + uVar2);
  }
  else {
    memset((uint *)((int)puVar4 + uVar2),0,0x40 - uVar2);
    iVar1 = mbedtls_internal_sha256_process(param_1,puVar4);
    if (iVar1 != 0) {
      return;
    }
    __n = 0x38;
    __s = puVar4;
  }
  memset(__s,0,__n);
  uVar3 = *param_1;
  uVar2 = param_1[1];
  param_1[0x18] =
       (uVar3 >> 0x1d | (uVar2 & 0x1f) << 3) << 0x18 | ((uVar2 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
       ((uVar2 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar2 & 0x1fffffff) >> 0x15;
  param_1[0x19] =
       uVar3 << 0x1b | ((uVar3 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
       ((uVar3 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar3 & 0x1fffffff) >> 0x15;
  iVar1 = mbedtls_internal_sha256_process(param_1,puVar4);
  if (iVar1 == 0) {
    *param_2 = *(undefined1 *)((int)param_1 + 0xb);
    param_2[1] = (char)*(undefined2 *)((int)param_1 + 10);
    param_2[2] = (char)(param_1[2] >> 8);
    param_2[3] = (char)param_1[2];
    param_2[4] = *(undefined1 *)((int)param_1 + 0xf);
    param_2[5] = (char)*(undefined2 *)((int)param_1 + 0xe);
    param_2[6] = (char)(param_1[3] >> 8);
    param_2[7] = (char)param_1[3];
    param_2[8] = *(undefined1 *)((int)param_1 + 0x13);
    param_2[9] = (char)*(undefined2 *)((int)param_1 + 0x12);
    param_2[10] = (char)(param_1[4] >> 8);
    param_2[0xb] = (char)param_1[4];
    param_2[0xc] = *(undefined1 *)((int)param_1 + 0x17);
    param_2[0xd] = (char)*(undefined2 *)((int)param_1 + 0x16);
    param_2[0xe] = (char)(param_1[5] >> 8);
    param_2[0xf] = (char)param_1[5];
    param_2[0x10] = *(undefined1 *)((int)param_1 + 0x1b);
    param_2[0x11] = (char)*(undefined2 *)((int)param_1 + 0x1a);
    param_2[0x12] = (char)(param_1[6] >> 8);
    param_2[0x13] = (char)param_1[6];
    param_2[0x14] = *(undefined1 *)((int)param_1 + 0x1f);
    param_2[0x15] = (char)*(undefined2 *)((int)param_1 + 0x1e);
    param_2[0x16] = (char)(param_1[7] >> 8);
    param_2[0x17] = (char)param_1[7];
    param_2[0x18] = *(undefined1 *)((int)param_1 + 0x23);
    param_2[0x19] = (char)*(undefined2 *)((int)param_1 + 0x22);
    param_2[0x1a] = (char)(param_1[8] >> 8);
    param_2[0x1b] = (char)param_1[8];
    if (param_1[0x1a] == 0) {
      param_2[0x1c] = *(undefined1 *)((int)param_1 + 0x27);
      param_2[0x1d] = (char)*(undefined2 *)((int)param_1 + 0x26);
      param_2[0x1e] = (char)(param_1[9] >> 8);
      param_2[0x1f] = (char)param_1[9];
    }
  }
  return;
}
