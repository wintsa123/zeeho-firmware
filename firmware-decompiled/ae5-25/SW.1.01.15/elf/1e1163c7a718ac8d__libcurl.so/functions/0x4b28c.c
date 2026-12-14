// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_maprintf，使用字符串 "%lld-"，并访问全局量 LAB_0004b2f0，根据条件分支处理。
// 名称：FUN_0004b28c
// 地址：0x4b28c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b28c(int param_1)

{
  byte bVar1;
  int iVar2;

  *(int *)(param_1 + 0xa88) = *(int *)(param_1 + 0x1f8);
  *(int *)(param_1 + 0xa8c) = *(int *)(param_1 + 0x1fc);
  if (*(int *)(param_1 + 0x1f8) == 0 && *(int *)(param_1 + 0x1fc) == 0) {
    iVar2 = *(int *)(param_1 + 0x508);
    if (iVar2 == 0) {
      *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) & 0xfd;
      return 0;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xb99) << 0x1d) < 0) {
LAB_0004b2f0:
      (*DAT_00075874)(*(undefined4 *)(param_1 + 0xa80));
      if (*(int *)(param_1 + 0xa88) != 0 || *(int *)(param_1 + 0xa8c) != 0) goto LAB_0004b30c;
      iVar2 = *(int *)(param_1 + 0x508);
    }
    iVar2 = (*DAT_0007587c)(iVar2);
    *(int *)(param_1 + 0xa80) = iVar2;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0xb99) << 0x1d) < 0) goto LAB_0004b2f0;
LAB_0004b30c:
    iVar2 = curl_maprintf("%lld-");
    *(int *)(param_1 + 0xa80) = iVar2;
  }
  bVar1 = *(byte *)(param_1 + 0xb99) & 0xfb | (iVar2 != 0) << 2;
  *(byte *)(param_1 + 0xb99) = bVar1;
  if (iVar2 != 0) {
    *(byte *)(param_1 + 0xb99) = bVar1 | 2;
    return 0;
  }
  return 0x1b;
}
