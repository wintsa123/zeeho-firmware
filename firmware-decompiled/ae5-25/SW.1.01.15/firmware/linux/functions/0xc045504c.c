// 功能：遍历每个已加载模块的 kallsyms 符号表，对具名符号调用回调，回调返回非零时中止并向上返回。
// 名称：module_kallsyms_on_each_symbol
// 地址：0xc045504c
// 组件：Linux
// 反编译器：Ghidra 12.2

int module_kallsyms_on_each_symbol
              (code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;

  puVar2 = DAT_c0816d90;
  if ((undefined4 **)DAT_c0816d90 != &DAT_c0816d90) {
    do {
      if (puVar2[-1] != 3) {
        piVar4 = (int *)puVar2[0x4a];
        uVar5 = piVar4[1];
        if (uVar5 != 0) {
          uVar3 = 0;
          do {
            iVar1 = *piVar4 + uVar3 * 0x10;
            if (*(short *)(iVar1 + 0xe) != 0) {
              iVar1 = (*param_1)(param_2,*(int *)(*piVar4 + uVar3 * 0x10) + piVar4[2],puVar2 + -1,
                                 *(undefined4 *)(iVar1 + 4),param_4);
              if (iVar1 != 0) {
                return iVar1;
              }
              uVar5 = piVar4[1];
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar5);
        }
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0816d90);
  }
  return 0;
}
