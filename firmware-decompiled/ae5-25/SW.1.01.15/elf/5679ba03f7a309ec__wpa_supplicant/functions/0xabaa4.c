// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000ab708、memmove、FUN_000250fc、FUN_000b06d8，操作全局量 LAB_000abacc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000abaa4
// 地址：0xabaa4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000abaa4(undefined4 param_1,uint param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint local_1c [2];

  memset(param_4,0,0x204);
  iVar1 = FUN_000ab708(param_1,param_2,param_4,local_1c);
  if ((iVar1 < 0) || (0x100 < local_1c[0])) {
LAB_000abacc:
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (0x100 - local_1c[0]) * 2;
    if (iVar1 != 0) {
      memmove((void *)((int)param_4 + iVar1),param_4,local_1c[0] << 1);
      iVar1 = FUN_000250fc(param_4,iVar1);
      if (iVar1 < 0) goto LAB_000abacc;
    }
    *(char *)((int)param_4 + 0x200) = (char)(param_2 << 1);
    *(char *)((int)param_4 + 0x201) = (char)((param_2 & 0x7fff) >> 7);
    FUN_000b06d8(param_3,0x10,0,param_4,0x204);
    uVar2 = 0;
  }
  return uVar2;
}
