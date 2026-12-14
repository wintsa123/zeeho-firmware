// 功能：刷新连接待发的 TLS 记录：把状态输出置 2，循环调用 FUN_004a44dc 将偏移 +0x5b4 的缓冲写入并累加偏移 +0x6e0 的 64 位计数，调用 FUN_004827bc 收尾；若待处理标志 +0x602 置位则调用 FUN_00526142 后递归刷新，全程失败返回 -1，完成时把输出状态置 0。
// 名称：FUN_004d7fc6
// 地址：0x4d7fc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d7fc6(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;

  *param_2 = 2;
  while (*(int *)(param_1 + 0x5c8) != *(int *)(param_1 + 0x5c4)) {
    piVar2 = __errno_location();
    *piVar2 = 0;
    uVar3 = FUN_004a44dc(param_1 + 0x5b4,param_1,
                         *(int *)(param_1 + 0x5c8) - *(int *)(param_1 + 0x5c4));
    uVar6 = FUN_004f4dc0(uVar3);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    uVar4 = *(uint *)(param_1 + 0x6e0);
    *(uint *)(param_1 + 0x6e0) = uVar3 + uVar4;
    *(uint *)(param_1 + 0x6e4) =
         ((int)uVar3 >> 0x1f) + *(int *)(param_1 + 0x6e4) + (uint)CARRY4(uVar3,uVar4);
  }
  iVar5 = FUN_004827bc(param_1 + 0x5b4);
  if (iVar5 < 0) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x602) != '\0') {
    uVar6 = FUN_00526142(param_1);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    *(undefined1 *)(param_1 + 0x602) = 0;
    iVar5 = FUN_004d7fc6(param_1,param_2);
    if (iVar5 < 0) {
      return 0xffffffff;
    }
  }
  *param_2 = 0;
  return 0;
}
