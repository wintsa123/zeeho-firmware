// 功能：实现 ASN1_ENUMERATED_set_int64：设置、写入或发送数据；调用 ASN1_STRING_set，根据条件分支处理，包含循环遍历。
// 名称：ASN1_ENUMERATED_set_int64
// 地址：0x67758
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_ENUMERATED_set_int64
               (ASN1_STRING *param_1,undefined4 param_2,uint param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_11 [5];

  puVar2 = param_4;
  if (-1 < (int)param_4) {
    puVar2 = local_11;
  }
  param_1->type = 10;
  if (-1 < (int)param_4) {
    iVar1 = 8;
    do {
      puVar3 = puVar2;
      *puVar3 = (char)param_3;
      iVar1 = iVar1 + -1;
      param_3 = param_3 >> 8 | (int)param_4 << 0x18;
      param_4 = (undefined1 *)((uint)param_4 >> 8);
      puVar2 = puVar3 + -1;
    } while (param_3 != 0 || param_4 != (undefined1 *)0x0);
    ASN1_STRING_set(param_1,puVar3,8 - iVar1);
    return;
  }
  uVar4 = -param_3;
  iVar1 = 8;
  uVar5 = -(int)param_4 - (uint)(param_3 != 0);
  puVar2 = local_11;
  do {
    puVar3 = puVar2;
    *puVar3 = (char)uVar4;
    uVar4 = uVar4 >> 8 | uVar5 << 0x18;
    uVar5 = uVar5 >> 8;
    iVar1 = iVar1 + -1;
    puVar2 = puVar3 + -1;
  } while (uVar4 != 0 || uVar5 != 0);
  param_1->type = 0x10a;
  ASN1_STRING_set(param_1,puVar3,8 - iVar1);
  return;
}
