// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020fc0、FUN_000204c8、FUN_00020ea6、FUN_00020f7a、memcpy，使用字符串 "SSL: Invalid reassembly state: tls_in_left=%l…"，并访问全局量 LAB_000ac3ca，根据条件分支处理。
// 名称：FUN_000ac3a0
// 地址：0xac3a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac3a0(int param_1,int param_2,undefined4 *param_3)

{
  void *__dest;
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *__src;
  uint uVar5;
  size_t __n;

  *param_3 = 0;
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar5 = *(uint *)(param_2 + 4);
  iVar3 = *(int *)(param_1 + 0x10);
  if (uVar5 < uVar2) {
    iVar4 = 0;
    if (iVar3 != 0) goto LAB_000ac3ca;
  }
  else {
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      iVar3 = FUN_00020fc0(param_2);
      *(int *)(param_1 + 0x10) = iVar3;
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_000ac42c;
    }
LAB_000ac3ca:
    iVar4 = *(int *)(iVar3 + 4);
  }
  if (uVar5 + iVar4 == 0) {
    FUN_000204c8(4,"SSL: Invalid reassembly state: tls_in_left=%lu tls_in_len=%lu in_len=%lu",uVar2,
                 iVar4,uVar5);
  }
  else {
    if (uVar5 + iVar4 < 0x10001) {
      if (uVar2 < uVar5) {
        pcVar1 = "SSL: more data than TLS message length indicated";
      }
      else {
        iVar3 = FUN_00020ea6(param_1 + 0x10,uVar5,uVar2,iVar4,param_1,param_2);
        if (-1 < iVar3) {
          __src = *(void **)(param_2 + 8);
          if (__src != (void *)0x0) {
            __n = *(size_t *)(param_2 + 4);
            __dest = (void *)FUN_00020f7a(*(undefined4 *)(param_1 + 0x10),__n);
            memcpy(__dest,__src,__n);
          }
          iVar3 = *(int *)(param_1 + 0x14) - uVar5;
          *(int *)(param_1 + 0x14) = iVar3;
          if (iVar3 != 0) {
            FUN_000204c8(2,"SSL: Need %lu bytes more input data");
            *param_3 = 1;
            return 0;
          }
LAB_000ac42c:
          return *(undefined4 *)(param_1 + 0x10);
        }
        pcVar1 = "SSL: Could not allocate memory for TLS data";
      }
    }
    else {
      pcVar1 = "SSL: Too long TLS fragment (size over 64 kB)";
    }
    FUN_000204c8(3,pcVar1);
  }
  FUN_000ac38c(param_1);
  return 0;
}
