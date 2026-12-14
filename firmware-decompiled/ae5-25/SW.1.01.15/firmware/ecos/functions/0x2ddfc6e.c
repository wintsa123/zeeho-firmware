// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffca、0xabc、0xa18。
// 名称：FUN_ram_02ddfc6e
// 地址：0x2ddfc6e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02ddfc6e(int param_1,char *param_2,uint param_3,undefined4 param_4,int param_5,int param_6,
                uint param_7)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar2 = 0;
  if (param_3 < 5) {
    uVar2 = 0xffffffca;
  }
  else {
    cVar1 = *param_2;
    iVar3 = *(int *)(param_2 + 1);
    if ((iVar3 + 9U < param_7) &&
       ((iVar4 = *(int *)(param_1 + 0xabc), cVar1 == '\x03' ||
        ((*(uint *)(iVar4 + 8) >> 3 & 1) == 0)))) {
      uVar5 = param_5 + (param_7 - iVar3);
      *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 8;
      *(uint *)(iVar4 + 0xa18) = uVar5;
      *(uint *)(iVar4 + 0xa1c) = (uint)(uVar5 < param_7 - iVar3) + param_6;
      *(int *)(iVar4 + 0xa20) = iVar3;
      *(char *)(iVar4 + 0xa24) = cVar1;
      return 0;
    }
  }
  return uVar2;
}
