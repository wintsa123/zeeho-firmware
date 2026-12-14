// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00024f92、FUN_000252ba、FUN_00077a40、free、memcmp，操作全局量 LAB_000781ee、DAT_00000078，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007817c
// 地址：0x7817c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007817c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_30;
  undefined4 *puStack_2c;
  undefined4 *local_28;
  int local_24;

  local_30 = param_1;
  puStack_2c = param_2;
  local_28 = param_3;
  local_24 = param_4;
  FUN_00024f92(&local_30);
  puVar4 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)0x0;
  do {
    puVar1 = puVar4;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_000252ba(0x24);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = *param_2;
        *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_2 + 1);
        if (param_3 != (undefined4 *)0x0) {
          puVar4 = param_3;
          puVar5 = (undefined4 *)((int)puVar1 + 10);
          do {
            puVar3 = puVar4 + 1;
            *puVar5 = *puVar4;
            puVar4 = puVar3;
            puVar5 = puVar5 + 1;
          } while (puVar3 != param_3 + 4);
        }
LAB_000781ee:
        *puVar1 = puVar4;
        *param_1 = puVar1;
        puVar1[7] = local_30;
        puVar1[8] = puStack_2c;
        for (puVar4 = (undefined4 *)*param_1; puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)*puVar4) {
          FUN_00077a40(&local_30,puVar4 + 7,&local_28);
          if ((0x78 < (int)local_28) ||
             ((local_28 == (undefined4 *)&DAT_00000078 && (0 < local_24)))) {
            *puVar1 = 0;
            do {
              puVar5 = (undefined4 *)*puVar4;
              free(puVar4);
              puVar4 = puVar5;
            } while (puVar5 != (undefined4 *)0x0);
            return;
          }
          puVar1 = puVar4;
        }
      }
      return;
    }
    iVar2 = memcmp(puVar1 + 1,param_2,6);
    puVar4 = (undefined4 *)*puVar1;
    if ((iVar2 == 0) && (iVar2 = memcmp((void *)((int)puVar1 + 10),param_3,0x10), iVar2 == 0)) {
      if (puVar5 == (undefined4 *)0x0) {
        *param_1 = puVar4;
      }
      else {
        *puVar5 = puVar4;
      }
      goto LAB_000781ee;
    }
    puVar5 = puVar1;
  } while( true );
}
