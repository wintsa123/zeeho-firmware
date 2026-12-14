// 功能：实现 thunk_FUN_000182e8：处理相关业务逻辑；调用 block、FUN_0001824c、FUN_0001869c、memcpy、FUN_00017eea，操作全局量 DAT_0005dbc0，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_000182e8
// 地址：0x1332c
// 组件：init
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001862a) */
/* WARNING: Removing unreachable block (ram,0x000182c0) */

uint thunk_FUN_000182e8(undefined4 param_1,undefined1 *param_2)

{
  uint *puVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  uint uVar2;
  undefined4 uVar3;

  puVar1 = (uint *)FUN_0001824c();
  if (puVar1 == (uint *)0x0) {
    *param_2 = 0;
    return 0;
  }
  if (DAT_0005dbc0 == '\0') {
    uVar3 = extraout_r3;
    do {
      while( true ) {
        uVar2 = *puVar1;
        if (-1 < (int)(uVar2 << 0x1f)) break;
        FUN_0001869c(puVar1,uVar2,0,uVar2 << 0x1f,uVar3,unaff_r4);
      }
      memcpy(param_2,puVar1 + 1,(uVar2 >> 0x18) + 1);
      FUN_00017eea();
    } while (uVar2 != *puVar1);
    return uVar2 >> 0x18;
  }
  uVar3 = extraout_r3;
  do {
    while( true ) {
      uVar2 = puVar1[0x10];
      if (-1 < (int)(uVar2 << 0x1f)) break;
      FUN_0001869c(puVar1 + 0x10,uVar2,0,uVar2 << 0x1f,uVar3,unaff_r4);
    }
    memcpy(param_2,puVar1 + 0x11,(uVar2 >> 0x18) + 1);
  } while (puVar1[0x10] != uVar2);
  return uVar2 >> 0x18;
}
