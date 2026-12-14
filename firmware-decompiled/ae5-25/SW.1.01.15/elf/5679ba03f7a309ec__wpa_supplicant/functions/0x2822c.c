// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c45b4、free、FUN_00046c04、FUN_00020888、FUN_000204c8，使用字符串 "FT: Mobility domain"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002822c
// 地址：0x2822c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002822c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__dest;
  void *pvVar5;
  undefined2 *local_84;
  uint local_80;
  int local_7c;
  int local_78;
  undefined4 *local_74;
  void *local_68;
  size_t local_64;

  if (param_1 != 0) {
    iVar4 = FUN_000c45b4(param_2,param_3,0x36);
    if (iVar4 == 0) {
      free(*(void **)(param_1 + 0x620));
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(param_1 + 0x620) = 0;
      *(undefined4 *)(param_1 + 0x624) = 0;
      *(undefined2 *)(param_1 + 0x5cc) = 0;
      *(undefined4 *)(param_1 + 0x5ce) = 0;
      *(undefined4 *)(param_1 + 0x5d2) = uVar1;
      *(undefined4 *)(param_1 + 0x5d6) = uVar2;
      *(undefined4 *)(param_1 + 0x5da) = uVar3;
      *(undefined4 *)(param_1 + 0x5de) = 0;
      *(undefined4 *)(param_1 + 0x5e2) = uVar1;
      *(undefined4 *)(param_1 + 0x5e6) = uVar2;
      *(undefined4 *)(param_1 + 0x5ea) = uVar3;
      *(undefined4 *)(param_1 + 0x5ee) = 0;
      *(undefined4 *)(param_1 + 0x5f2) = uVar1;
      *(undefined4 *)(param_1 + 0x5f6) = uVar2;
      *(undefined4 *)(param_1 + 0x5fa) = uVar3;
      *(undefined4 *)(param_1 + 0x600) = 0;
      *(undefined4 *)(param_1 + 0x604) = 0;
      *(undefined2 *)(param_1 + 0x608) = 0;
    }
    else {
      iVar4 = FUN_00046c04(param_2,param_3,&local_84,(*(uint *)(param_1 + 0x480) & 0x12a0000) != 0);
      if ((iVar4 < 0) || (local_80 < 3)) {
        return 0xffffffff;
      }
      FUN_00020888(2,"FT: Mobility domain",local_84);
      *(undefined2 *)(param_1 + 0x5cc) = *local_84;
      *(undefined1 *)(param_1 + 0x61c) = *(undefined1 *)(local_84 + 1);
      FUN_000204c8(2,"FT: Capability and Policy: 0x%02x");
      if (local_68 != (void *)0x0) {
        FUN_00020888(2,"FT: R0KH-ID",local_68,local_64);
        memcpy((void *)(param_1 + 0x5ce),local_68,local_64);
        *(size_t *)(param_1 + 0x600) = local_64;
      }
      if (local_74 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x604) = 0;
        *(undefined2 *)(param_1 + 0x608) = 0;
      }
      else {
        FUN_00020888(2,"FT: R1KH-ID",local_74,6);
        *(undefined4 *)(param_1 + 0x604) = *local_74;
        *(undefined2 *)(param_1 + 0x608) = *(undefined2 *)(local_74 + 1);
      }
      free(*(void **)(param_1 + 0x620));
      __dest = malloc(local_80 + local_78 + 4);
      *(void **)(param_1 + 0x620) = __dest;
      if (__dest != (void *)0x0) {
        memcpy(__dest,local_84 + -1,local_80 + 2);
        pvVar5 = (void *)((int)__dest + local_80 + 2);
        if (local_7c != 0) {
          pvVar5 = memcpy(pvVar5,(void *)(local_7c + -2),local_78 + 2U);
          pvVar5 = (void *)((int)pvVar5 + local_78 + 2U);
        }
        *(int *)(param_1 + 0x624) = (int)pvVar5 - (int)__dest;
        FUN_00020888(2,"FT: Stored MDIE and FTIE from (Re)Association Response",__dest);
      }
    }
  }
  return 0;
}
