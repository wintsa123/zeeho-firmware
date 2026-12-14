// 功能：s2nqueuereader 告警；入参 param_1，主要调用 FUN_00525738、FUN_004f3c00、FUN_004cb4f0、FUN_004fbab4，并写入 p1+0x600、p1+0x601、p1+0x603 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00526084
// 地址：0x526084
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00526084(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_20;
  undefined1 local_1f;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 local_a;
  undefined1 local_9;

  cVar1 = FUN_00525738(param_1);
  if (cVar1 == '\x01') {
    local_9 = 0;
    local_a = 1;
    if (*(char *)(param_1 + 0x600) == '\0') {
      if (*(char *)(param_1 + 0x601) != '\0') {
        local_9 = *(undefined1 *)(param_1 + 0x601);
        local_a = 2;
      }
    }
    else {
      local_9 = *(undefined1 *)(param_1 + 0x600);
      local_a = 2;
    }
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_1c = 0;
    local_20 = local_a;
    local_1f = local_9;
    iVar2 = FUN_004f3c00(&local_1c,&local_20,2);
    if (iVar2 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = FUN_004cb4f0(param_1,0x15,&local_1c);
      cVar1 = FUN_004fbab4(uVar3);
      if (cVar1 == '\x01') {
        *(undefined1 *)(param_1 + 0x603) = 1;
        uVar3 = 0;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
