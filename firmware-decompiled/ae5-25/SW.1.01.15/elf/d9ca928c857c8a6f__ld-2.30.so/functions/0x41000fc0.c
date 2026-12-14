// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4100bea0，使用字符串 "number of relocations: %lu number of re…"，并访问全局量 LAB_41001000，根据条件分支处理。
// 名称：FUN_41000fc0
// 地址：0x41000fc0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41000fc0(void)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;

  puVar7 = _rtld_global;
  iVar5 = 0;
  if (_rtld_global._1216_4_ != 0) {
    iVar5 = 0;
    do {
      iVar3 = *(int *)puVar7;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x164) != 0)) {
        puVar6 = *(undefined4 **)(iVar3 + 0x160) + *(int *)(iVar3 + 0x164);
        puVar1 = *(undefined4 **)(iVar3 + 0x160);
LAB_41001000:
        do {
          puVar2 = puVar1 + 1;
          piVar4 = (int *)*puVar1;
          puVar1 = puVar2;
          if (*piVar4 == 0) {
            if (piVar4[0x48] != 0) {
              if (puVar6 == puVar2) break;
              goto LAB_41001000;
            }
          }
          else if (piVar4[0x30] != 0) {
            iVar5 = iVar5 + *(int *)(piVar4[0x30] + 4);
          }
          if (piVar4[0x31] != 0) {
            iVar5 = iVar5 + *(int *)(piVar4[0x31] + 4);
          }
        } while (puVar6 != puVar2);
      }
      puVar7 = (undefined1 *)((int)puVar7 + 0x4c);
    } while (puVar7 != _rtld_global + _rtld_global._1216_4_ * 0x4c);
  }
  FUN_4100bea0("                 number of relocations: %lu\n      number of relocations from cache: %lu\n        number of relative relocations: %lu\n"
               ,_rtld_global._1288_4_,_rtld_global._1292_4_,iVar5);
  return;
}
