// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007ed20、FUN_000204c8、FUN_00020f7a、FUN_0008213c、FUN_00020888，使用字符串 "KaY: ICV Indicator"，并访问全局量 DAT_00128cf8，根据条件分支处理。
// 名称：FUN_0007ee54
// 地址：0x7ee54
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ee54(int param_1,int param_2)

{
  size_t __n;
  undefined1 *puVar1;
  int iVar2;
  void *__dest;
  undefined4 uVar3;
  undefined1 auStack_38 [36];

  __n = FUN_0007ed20();
  if (*(int *)(&DAT_00128cf8 + *(int *)(*(int *)(param_1 + 0x138) + 0x6c) * 0x1c) != 0x10) {
    FUN_000204c8(2,"KaY: ICV Indicator");
    __n = __n - 4;
    puVar1 = (undefined1 *)FUN_00020f7a(param_2,4);
    *puVar1 = 0xff;
    puVar1[3] = (char)__n;
    puVar1[2] = puVar1[2] & 0xf0 | (byte)(__n >> 8) & 0xf;
  }
  iVar2 = FUN_0008213c(param_1 + 0x94,*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_2 + 8),
                       *(undefined4 *)(param_2 + 4),auStack_38);
  if (iVar2 == 0) {
    FUN_00020888(2,"KaY: ICV",auStack_38,__n);
    __dest = (void *)FUN_00020f7a(param_2,__n);
    memcpy(__dest,auStack_38,__n);
    uVar3 = 0;
  }
  else {
    FUN_000204c8(5,"KaY: failed to calculate ICV");
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
