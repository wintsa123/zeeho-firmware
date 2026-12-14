// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla_parse_nested、nla_len、nla_memcpy，操作全局量 DAT_000714b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032d7c
// 地址：0x32d7c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00032d7c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_10 [4];
  int local_c;

  iVar1 = nla_parse_nested(auStack_10,1,param_2,&DAT_000714b8);
  if (-1 < iVar1) {
    if (local_c != 0) {
      uVar2 = nla_len();
      if ((uVar2 & 3) != 0) {
        return -0x16;
      }
      if (local_c != 0) {
        uVar3 = nla_len();
        uVar2 = uVar3 + 3 & (int)uVar3 >> 0x20;
        if (uVar3 < 0xfffffffd) {
          uVar2 = uVar3;
        }
        iVar1 = (int)uVar2 >> 2;
        if (0x1f < iVar1) {
          iVar1 = 0x20;
        }
        if (3 < (int)uVar3) {
          puVar4 = (undefined1 *)(param_3 + -1);
          do {
            puVar5 = puVar4 + (2 - param_3);
            puVar4 = puVar4 + 1;
            *puVar4 = 1;
          } while ((int)puVar5 < iVar1);
        }
        nla_memcpy(param_3 + 0x20,local_c,0x80);
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}
