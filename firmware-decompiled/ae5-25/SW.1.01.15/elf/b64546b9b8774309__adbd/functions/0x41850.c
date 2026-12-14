// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002977c、FUN_00020326，使用字符串 "evp_enc.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041850
// 地址：0x41850
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00041850(int *param_1,undefined4 param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint local_14;

  uVar2 = *(uint *)(*param_1 + 4);
  if (0x20 < uVar2) {
    FUN_0002977c("evp_enc.c",0x162,"b <= sizeof ctx->buf");
  }
  if (uVar2 == 1) {
    *param_3 = 0;
    iVar3 = 1;
  }
  else {
    local_14 = param_1[3];
    if ((param_1[0x17] & 0x100U) == 0) {
      cVar1 = (char)local_14;
      for (; local_14 < uVar2; local_14 = local_14 + 1) {
        *(char *)((int)param_1 + local_14 + 0x30) = (char)uVar2 - cVar1;
      }
      iVar3 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_1 + 0xc,uVar2);
      if (iVar3 != 0) {
        *param_3 = uVar2;
      }
    }
    else if (local_14 == 0) {
      *param_3 = 0;
      iVar3 = 1;
    }
    else {
      FUN_00020326(6,0x7f,0x8a,"evp_enc.c",0x16d);
      iVar3 = 0;
    }
  }
  return iVar3;
}
