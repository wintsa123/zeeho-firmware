// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00046020、FUN_000a6db4、memcpy、FUN_000b3ec4、FUN_000aa500，使用字符串 "itiator: %02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a6dda
// 地址：0xa6dda
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a6dda(int *param_1,undefined4 param_2)

{
  size_t __n;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_78;
  undefined2 local_74;
  undefined1 local_70;
  undefined1 local_6f;
  undefined4 local_6e;
  undefined2 local_6a;
  undefined1 auStack_68 [32];
  undefined1 local_48;
  undefined1 local_47;
  undefined4 local_46;
  undefined2 local_42;
  undefined1 auStack_40 [32];

  iVar3 = *param_1;
  iVar2 = param_1[1];
  __n = FUN_00046020(*(undefined4 *)(iVar3 + 0x98));
  if ((int)((uint)*(byte *)(param_1 + 0x9d) << 0x1b) < 0) {
    local_6f = 0;
    local_70 = (undefined1)*(undefined4 *)(iVar2 + 0x14c);
    if ((*(int *)(iVar2 + 0x44) == 2) &&
       (iVar1 = FUN_000a6db4(*param_1,*(undefined4 *)(iVar2 + 0x14c),&local_78), -1 < iVar1)) {
      local_6e = local_78;
      local_6a = local_74;
    }
    else {
      local_6e = 0;
      local_6a = 0;
    }
    memcpy(auStack_68,(void *)(iVar2 + *(int *)(iVar2 + 0x14c) * 0x20 + 0x4b),__n);
    if (((*(int *)(iVar3 + 0xa0) == 0) && (param_1[0xa7] != 0x8000)) ||
       (iVar1 = FUN_000b3ec4(auStack_68,__n), -1 < iVar1)) {
      param_2 = FUN_000aa500(param_2,"itiator: %02x:%02x:%02x:%02x:%02x:%02x",&local_70,__n + 8,0,0)
      ;
      if (*(int *)(iVar3 + 0x94) != 0) {
        local_47 = 0;
        local_48 = (undefined1)*(undefined4 *)(iVar2 + 0x154);
        if ((*(int *)(iVar2 + 0x44) == 2) &&
           (iVar3 = FUN_000a6db4(*param_1,*(undefined4 *)(iVar2 + 0x154),&local_78), -1 < iVar3)) {
          local_46 = local_78;
          local_42 = local_74;
        }
        else {
          local_46 = 0;
          local_42 = 0;
        }
        memcpy(auStack_40,(void *)(iVar2 + *(int *)(iVar2 + 0x154) * 0x20 + 0x4b),__n);
        if ((param_1[0xa7] != 0x8000) || (iVar2 = FUN_000b3ec4(auStack_40,__n), -1 < iVar2)) {
          param_2 = FUN_000aa500(param_2,"or: %02x:%02x:%02x:%02x:%02x:%02x",&local_48,__n + 8,0,0);
        }
      }
    }
  }
  return param_2;
}
