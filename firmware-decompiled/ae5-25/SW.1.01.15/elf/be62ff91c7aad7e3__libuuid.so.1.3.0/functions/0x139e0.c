// 功能：功能未能确认；可见调用方 uuid_generate_sha1。
// 名称：FUN_000139e0
// 地址：0x139e0
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void FUN_000139e0(int param_1,void *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_21;
  undefined1 auStack_20 [8];

  uVar3 = 0;
  puVar2 = auStack_20;
  do {
    if (uVar3 < 4) {
      iVar1 = 0x14;
    }
    else {
      iVar1 = 0x10;
    }
    uVar4 = ~uVar3;
    uVar3 = uVar3 + 1;
    *puVar2 = (char)(*(uint *)((int)param_2 + iVar1 + 4) >> ((uVar4 & 3) << 3));
    puVar2 = puVar2 + 1;
  } while (uVar3 != 8);
  local_21 = 0x80;
  FUN_00013950(param_2,&local_21,1);
  uVar3 = *(uint *)((int)param_2 + 0x14);
  while ((uVar3 & 0x1f8) != 0x1c0) {
    local_21 = 0;
    FUN_00013950(param_2,&local_21,1);
    uVar3 = *(uint *)((int)param_2 + 0x14);
  }
  FUN_00013950(param_2,auStack_20,8);
  puVar2 = (undefined1 *)(param_1 + -1);
  uVar3 = 0;
  do {
    uVar4 = uVar3 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = (char)(*(uint *)((int)param_2 + (uVar3 & 0xfffffffc)) >> ((~uVar3 & 3) << 3));
    uVar3 = uVar4;
  } while (uVar4 != 0x14);
  memset(param_2,0,0x5c);
  return;
}
