// 功能：pagemap_pte_hole：pagemap 读取时填充未映射空洞；按 4KB 步进用 find_vma 定位空洞，在输出缓冲每个地址写 8 字节全零条目，缓冲满或越界返回 1 由上层调度继续。
// 名称：pagemap_pte_hole
// 地址：0xc04c2928
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pagemap_pte_hole(uint param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;

  piVar5 = *(int **)(param_3 + 0x1c);
  if (param_1 < param_2) {
    do {
      puVar1 = (uint *)find_vma(*(undefined4 *)(param_3 + 0x14),param_1);
      if (puVar1 == (uint *)0x0) {
        if (param_2 <= param_1) {
          return 0;
        }
        uVar2 = param_2;
LAB_c04c295a:
        iVar3 = *piVar5;
        do {
          *piVar5 = iVar3 + 1;
          param_1 = param_1 + 0x1000;
          puVar4 = (undefined4 *)(piVar5[2] + iVar3 * 8);
          *puVar4 = 0;
          puVar4[1] = 0;
          iVar3 = *piVar5;
          if (piVar5[1] <= iVar3) {
            return 1;
          }
        } while (param_1 < uVar2);
        if (puVar1 == (uint *)0x0) {
          return 0;
        }
      }
      else {
        uVar2 = *puVar1;
        if (param_2 <= *puVar1) {
          uVar2 = param_2;
        }
        if (param_1 < uVar2) goto LAB_c04c295a;
      }
      uVar2 = puVar1[1];
      if (param_2 <= puVar1[1]) {
        uVar2 = param_2;
      }
      if (param_1 < uVar2) {
        iVar3 = *piVar5;
        do {
          *piVar5 = iVar3 + 1;
          param_1 = param_1 + 0x1000;
          puVar4 = (undefined4 *)(piVar5[2] + iVar3 * 8);
          *puVar4 = 0;
          puVar4[1] = 0;
          iVar3 = *piVar5;
          if (piVar5[1] <= iVar3) {
            return 1;
          }
          uVar2 = puVar1[1];
          if (param_2 <= puVar1[1]) {
            uVar2 = param_2;
          }
        } while (param_1 < uVar2);
      }
    } while (param_1 < param_2);
  }
  return 0;
}
