// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048，使用字符串 "ssl/statem/extensions_srvr.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004033c
// 地址：0x4033c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004033c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;

  if (param_2[1] != 0) {
    pbVar3 = (byte *)*param_2;
    uVar4 = param_2[1] - 1;
    uVar1 = (uint)*pbVar3;
    if ((uVar1 <= uVar4) && (uVar1 == uVar4)) {
      *param_2 = pbVar3 + uVar1 + 1;
      param_2[1] = 0;
      if (uVar1 != 0) {
        pbVar2 = pbVar3 + uVar1;
        do {
          pbVar3 = pbVar3 + 1;
          if (*pbVar3 == 1) {
            *(uint *)(param_1 + 0x590) = *(uint *)(param_1 + 0x590) | 2;
          }
          else if ((*pbVar3 == 0) && (*(int *)(param_1 + 0x4e8) << 0x15 < 0)) {
            *(uint *)(param_1 + 0x590) = *(uint *)(param_1 + 0x590) | 1;
          }
        } while (pbVar3 != pbVar2);
        return 1;
      }
    }
  }
  FUN_00042048(param_1,0x32,0x23c,0x6e,"ssl/statem/extensions_srvr.c",0x24d);
  return 0;
}
