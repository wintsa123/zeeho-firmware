// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00025b20、FUN_00026e00、builtin_strncpy、memcpy、FUN_00026f24，使用字符串 "/sys/devices/system/cpu/cpu"，并访问全局量 DAT_00042498，根据条件分支处理。
// 名称：FUN_00027408
// 地址：0x27408
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00027408(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int aiStack_80 [2];
  undefined1 auStack_78 [4];
  void *local_74;
  char local_70 [76];

  if ((DAT_00042498 != (void *)0x0) && (uVar2 = FUN_00025b20(DAT_00042494), uVar2 <= param_2)) {
    param_2 = uVar2;
  }
  DAT_0004243c = (void *)FUN_00026e00(param_2,param_3);
  DAT_00042460 = 0;
  uVar4 = 0;
  if (DAT_0004243c != (void *)0x0) {
    builtin_strncpy(local_70,"/sys/devices/system/cpu/cpu",0x1c);
    iVar1 = -(DAT_00042494 + 7 & 0xfffffff8);
    local_74 = DAT_0004243c;
    pvVar3 = memcpy(auStack_78 + iVar1,DAT_00042498,DAT_00042494);
    *(int *)((int)aiStack_80 + iVar1 + 4) = param_3;
    *(char **)((int)aiStack_80 + iVar1) = local_70;
    FUN_00026f24(param_1,3,param_2,pvVar3);
    uVar4 = 1;
    if (DAT_00042460 == 0) {
      if (param_3 == 0) {
        FUN_00019fb0("Error reading core/socket topology");
      }
      free(DAT_0004243c);
      DAT_0004243c = (void *)0x0;
      return 0;
    }
  }
  return uVar4;
}
