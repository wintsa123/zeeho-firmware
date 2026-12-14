// 功能：校验 crypto_alg 参数合法性：检查 cra_alignmask+1 必须为 2 的幂、cra_blocksize 范围、cra_priority 非负等，初始化 cra_refcnt=1，若未提供 driver_name 则用 "<name>-generic" 生成并校验长度限制。
// 名称：crypto_check_alg
// 地址：0xc0505ab8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_check_alg(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if ((((*(uint *)(param_1 + 0x1c) + 1 & *(uint *)(param_1 + 0x1c)) != 0) ||
      (0x200 < *(uint *)(param_1 + 0x14))) || (*(int *)(param_1 + 0x20) < 0)) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  uVar2 = 0;
  if (*(char *)(param_1 + 0x68) == '\0') {
    iVar3 = param_1 + 0x68;
    iVar1 = strlcpy(iVar3,param_1 + 0x28,0x40);
    if (iVar1 + 9U < 0x41) {
      builtin_strncpy((char *)(iVar3 + iVar1),"-gen",4);
      builtin_strncpy((char *)(iVar3 + iVar1 + 4),"eric",4);
      *(char *)(iVar3 + iVar1 + 8) = '\0';
      return 0;
    }
    uVar2 = 0xffffffdc;
  }
  return uVar2;
}
