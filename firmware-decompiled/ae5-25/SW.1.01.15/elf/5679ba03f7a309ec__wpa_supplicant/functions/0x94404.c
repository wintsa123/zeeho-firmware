// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c47ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00094404
// 地址：0x94404
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_00094404(int *param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined1 *puVar6;

  puVar6 = param_2;
  if ((((*(int *)(param_1[1] + 0x120) != 0) && (*(int *)(*param_1 + 0x464) != 0)) &&
      (*(char *)(param_1[2] + 0x3f4) == '\0')) &&
     (iVar2 = FUN_000c47ec(*(undefined1 *)(param_1[1] + 0x18)), iVar2 == 0)) {
    *param_2 = 0x2d;
    param_2[1] = 0x1a;
    *(undefined4 *)(param_2 + 2) = 0;
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(param_2 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1[1] + 0x11c);
    iVar2 = *(int *)(*param_1 + 0x464);
    param_2[4] = *(undefined1 *)(iVar2 + 0x26);
    puVar3 = (undefined4 *)(param_2 + 5);
    puVar4 = (undefined4 *)(iVar2 + 0x16);
    do {
      puVar5 = puVar4 + 1;
      *puVar3 = *puVar4;
      puVar3 = puVar3 + 1;
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)(iVar2 + 0x26));
    if (*(int *)(param_1[1] + 0x130) == 0) {
      puVar6 = param_2 + 0x1c;
    }
    else {
      param_2[0x1c] = 0x4a;
      param_2[0x1d] = 0xe;
      *(undefined8 *)(param_2 + 0x1e) = 0;
      puVar6 = param_2 + 0x2c;
      *(undefined8 *)(param_2 + 0x24) = 0;
      uVar1 = *(undefined2 *)(param_1[1] + 0x130);
      param_2[0x1e] = 0x14;
      param_2[0x20] = 10;
      *(undefined2 *)(param_2 + 0x22) = uVar1;
      param_2[0x26] = 0x14;
      param_2[0x1f] = 0;
      param_2[0x28] = 5;
      param_2[0x21] = 0;
      param_2[0x24] = 200;
      param_2[0x25] = 0;
      param_2[0x27] = 0;
      param_2[0x29] = 0;
      param_2[0x2a] = 0x19;
      param_2[0x2b] = 0;
    }
  }
  return puVar6;
}
