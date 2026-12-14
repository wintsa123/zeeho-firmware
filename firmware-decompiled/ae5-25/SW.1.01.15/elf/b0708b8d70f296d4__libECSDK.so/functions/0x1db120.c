// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR_put_error、ASN1_get_object、BUF_MEM_grow_clean、memcpy，使用字符串 "tasn_dec.c"，并访问全局量 LAB_001db160，根据条件分支处理。
// 名称：FUN_001db120
// 地址：0x1db120
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001db120(BUF_MEM *param_1,undefined4 *param_2,int param_3,uint param_4,int param_5)

{
  uchar *puVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  size_t __n;
  bool bVar5;
  uchar *local_3c;
  int iStack_38;
  int iStack_34;
  size_t local_30;
  uchar *local_2c [2];

  local_3c = (uchar *)*param_2;
  if (0 < param_3) {
    do {
      puVar1 = local_3c;
      if (((param_3 != 1) && (*local_3c == '\0')) && (local_3c[1] == '\0')) {
        local_3c = local_3c + 2;
        if ((param_4 & 1) == 0) {
          ERR_put_error(0xd,0x6a,0x9f,"tasn_dec.c",0x44a);
          return 0;
        }
        goto LAB_001db160;
      }
      local_2c[0] = local_3c;
      uVar2 = ASN1_get_object(local_2c,(long *)&local_30,&iStack_38,&iStack_34,param_3);
      if ((uVar2 & 0x80) != 0) {
        ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
        ERR_put_error(0xd,0x6a,0x3a,"tasn_dec.c",0x453);
        return 0;
      }
      bVar5 = -1 < (int)(uVar2 << 0x1f);
      if (bVar5) {
        __n = local_30;
      }
      else {
        __n = (int)local_2c[0] - (int)puVar1;
      }
      local_3c = local_2c[0];
      if (!bVar5) {
        __n = param_3 - __n;
      }
      if ((int)(uVar2 << 0x1a) < 0) {
        if (param_5 == 5) {
          ERR_put_error(0xd,0x6a,0xc5,"tasn_dec.c",0x45a);
          return 0;
        }
        iVar3 = FUN_001db120(param_1,&local_3c,__n,uVar2 & 1,param_5 + 1);
        if (iVar3 == 0) {
          return 0;
        }
LAB_001db1b8:
        iVar3 = (int)local_3c - (int)puVar1;
      }
      else {
        if (__n == 0) goto LAB_001db1b8;
        sVar4 = param_1->length;
        iVar3 = BUF_MEM_grow_clean(param_1,sVar4 + __n);
        if (iVar3 == 0) {
          ERR_put_error(0xd,0x8c,0x41,"tasn_dec.c",0x471);
          return 0;
        }
        memcpy(param_1->data + sVar4,local_3c,__n);
        local_3c = local_3c + __n;
        iVar3 = (int)local_3c - (int)puVar1;
      }
      param_3 = param_3 - iVar3;
    } while (0 < param_3);
  }
  if ((param_4 & 1) != 0) {
    ERR_put_error(0xd,0x6a,0x89,"tasn_dec.c",0x464);
    return 0;
  }
LAB_001db160:
  *param_2 = local_3c;
  return 1;
}
