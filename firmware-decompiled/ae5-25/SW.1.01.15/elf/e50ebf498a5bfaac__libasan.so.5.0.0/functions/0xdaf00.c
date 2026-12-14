// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d39f0，操作全局量 DAT_0015ae91，根据条件分支处理，包含循环遍历。
// 名称：FUN_000daf00
// 地址：0xdaf00
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000daf00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  FUN_000d39f0(*(int *)(param_1 + 0x10),*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10),0,param_4
               ,param_4);
  cVar1 = DAT_0015ae91;
  uVar6 = *(uint *)(param_1 + 0x20);
  uVar4 = *(uint *)(param_1 + 0x24);
  if (uVar6 != uVar4) {
    uVar7 = uVar4 + 7 & 0xfffffff8;
    pcVar3 = (char *)((uVar6 >> 3) + 0x20000000);
    uVar6 = uVar4 - (uVar6 & 0xfffffff8);
    if (uVar7 != uVar4) {
      uVar5 = 0;
      do {
        if ((uVar5 < 0xfffffff8 && uVar5 + 8 <= uVar6) || (uVar6 <= uVar5)) {
          *pcVar3 = '\0';
        }
        else {
          cVar2 = '\0';
          if (cVar1 != '\0') {
            cVar2 = (char)uVar6 - (char)uVar5;
          }
          *pcVar3 = cVar2;
        }
        uVar5 = uVar5 + 8;
        pcVar3 = pcVar3 + 1;
      } while (uVar5 < uVar7 - uVar4);
    }
  }
  return;
}
