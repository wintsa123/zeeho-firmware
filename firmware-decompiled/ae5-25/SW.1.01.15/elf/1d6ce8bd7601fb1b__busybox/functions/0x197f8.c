// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、thunk_FUN_0008f50c，操作全局量 DAT_000d9a7c、DAT_000a5b4a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000197f8
// 地址：0x197f8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000197f8(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = DAT_000d9a7c;
  uVar4 = *(uint *)(DAT_000d9a7c + 0x14);
  if (uVar4 <= param_1) {
    param_1 = uVar4;
  }
  if (param_1 != 0) {
    uVar2 = *(uint *)(DAT_000d9a7c + 8);
    *(uint *)(DAT_000d9a7c + 0x14) = uVar4 - param_1;
    if (uVar2 < param_1) {
      uVar4 = *(uint *)(iVar1 + 4);
      uVar5 = (*(int *)(iVar1 + 0xc) * uVar4 + uVar2) - param_1;
      *(uint *)(iVar1 + 8) = uVar5 - uVar4 * (uVar5 / uVar4);
      *(uint *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) - ((~uVar2 + param_1) / uVar4 + 1);
      FUN_0008a950(&DAT_000a5b4a);
      param_1 = *(uint *)(iVar1 + 8);
      if (param_1 != 0) {
        puVar3 = &DAT_000a5b51;
        goto LAB_0001982c;
      }
    }
    else {
      *(uint *)(iVar1 + 8) = uVar2 - param_1;
      if (4 < param_1) {
        puVar3 = &DAT_000a5b44;
LAB_0001982c:
        FUN_0008a950(puVar3,param_1);
        return;
      }
      do {
        thunk_FUN_0008f50c(8);
        param_1 = param_1 - 1;
      } while (param_1 != 0);
    }
  }
  return;
}
