// 功能：实现 __res_mailok：处理相关业务逻辑；调用 ns_name_pton、FUN_00012480，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__res_mailok
// 地址：0x1259c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __res_mailok(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  byte local_108;
  char acStack_107 [255];

  uVar4 = (uint)*param_1;
  if (uVar4 != 0) {
    pbVar3 = param_1;
    do {
      if (0x5d < uVar4 - 0x21) {
        return 0;
      }
      pbVar3 = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    } while (uVar4 != 0);
  }
  iVar1 = ns_name_pton((char *)param_1,&local_108,0xff);
  if (-1 < iVar1) {
    uVar4 = (uint)local_108;
    if (uVar4 == 0) {
      return 1;
    }
    if (acStack_107[uVar4] != '\0') {
      uVar2 = FUN_00012480(acStack_107 + uVar4);
      return uVar2;
    }
  }
  return 0;
}
