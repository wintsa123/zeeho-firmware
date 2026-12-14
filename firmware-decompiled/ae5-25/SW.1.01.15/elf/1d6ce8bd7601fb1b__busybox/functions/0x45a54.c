// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000458b0、FUN_000455d4、FUN_000428a0，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00045a54
// 地址：0x45a54
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00045a54(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int local_414;
  undefined1 auStack_410 [1024];

  iVar3 = DAT_000d9a80 + 4;
  if (param_2 < 7) {
    uVar1 = FUN_000458b0(param_1 + 0x18 + param_2 * 4,iVar3);
  }
  else {
    uVar4 = param_2 - 7;
    if (uVar4 < 0x100) {
      uVar2 = FUN_000458b0(param_1 + 0x34,iVar3);
    }
    else {
      uVar4 = param_2 - 0x107;
      if (uVar4 < 0x10000) {
        uVar1 = FUN_000458b0(param_1 + 0x38,iVar3);
      }
      else {
        uVar4 = param_2 - 0x10107;
        uVar2 = FUN_000458b0(param_1 + 0x3c,iVar3);
        FUN_000455d4(uVar2,auStack_410);
        local_414 = 0;
        uVar1 = FUN_000458b0(auStack_410 + (uVar4 >> 0x10) * 4,&local_414);
        if (local_414 != 0) {
          FUN_000428a0(uVar2,auStack_410);
        }
      }
      FUN_000455d4(uVar1,auStack_410);
      local_414 = 0;
      uVar2 = FUN_000458b0(auStack_410 + ((uVar4 & 0xffff) >> 8) * 4,&local_414);
      if (local_414 != 0) {
        FUN_000428a0(uVar1,auStack_410);
      }
    }
    FUN_000455d4(uVar2,auStack_410);
    local_414 = 0;
    uVar1 = FUN_000458b0(auStack_410 + (uVar4 & 0xff) * 4,&local_414);
    if (local_414 != 0) {
      FUN_000428a0(uVar2,auStack_410);
    }
  }
  return uVar1;
}
