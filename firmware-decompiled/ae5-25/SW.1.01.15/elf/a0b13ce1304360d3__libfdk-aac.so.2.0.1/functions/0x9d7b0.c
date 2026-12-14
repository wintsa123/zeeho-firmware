// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8b30、memcpy、FUN_000a4654、FUN_000a4760，操作全局量 LAB_0009d878，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009d7b0
// 地址：0x9d7b0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009d7b0(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  undefined2 *puVar8;
  uint *puVar9;
  undefined4 local_8c;
  uint auStack_88 [25];

  iVar7 = *param_1;
  local_8c = 0;
  FUN_000a8b30(param_3,param_4 << 1);
  if (iVar7 == 0) {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0x40000000;
      *param_6 = 1;
    }
  }
  else {
    memcpy(auStack_88,param_1 + 1,param_4 << 2);
    if (0 < param_4) {
      puVar8 = (undefined2 *)(param_3 + -2);
      iVar4 = *param_1;
      puVar6 = auStack_88;
      do {
        uVar2 = (int)*puVar6 >> 0x1f;
        if (iVar4 < (int)(*puVar6 ^ uVar2)) break;
        uVar1 = FUN_000a4654();
        puVar9 = puVar6 + param_4;
        piVar5 = param_1 + param_4;
        uVar2 = ~(uVar1 ^ uVar2);
        puVar8 = puVar8 + 1;
        *puVar8 = (short)(uVar2 >> 0x10);
        do {
          piVar5 = piVar5 + -1;
          puVar9 = puVar9 + -1;
          iVar4 = *piVar5 + (int)((ulonglong)((longlong)(int)uVar2 * (longlong)(int)*puVar9) >> 0x20
                                 ) * 2;
          *puVar9 = *puVar9 + (int)((ulonglong)((longlong)(int)uVar2 * (longlong)*piVar5) >> 0x20) *
                              2;
          *piVar5 = iVar4;
        } while (piVar5 != param_1);
        if (iVar4 == 0) {
          if (param_5 == (undefined4 *)0x0) {
            return;
          }
          goto LAB_0009d878;
        }
        param_4 = param_4 + -1;
        puVar6 = puVar6 + 1;
      } while (param_4 != 0);
    }
    if (param_5 != (undefined4 *)0x0) {
      if (0 < *param_1) {
        uVar3 = FUN_000a4760(iVar7,*param_1,&local_8c);
        *param_5 = uVar3;
        *param_6 = local_8c;
        return;
      }
LAB_0009d878:
      *param_5 = 0;
      *param_6 = 0;
      return;
    }
  }
  return;
}
