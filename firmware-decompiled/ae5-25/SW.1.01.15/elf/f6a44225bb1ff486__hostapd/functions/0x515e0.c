// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342de、memset、ioctl、FUN_000337a0、FUN_000515bc，使用字符串 "%s: failed to issue private commands"，并访问全局量 DAT_000d02ec，根据条件分支处理。
// 名称：FUN_000515e0
// 地址：0x515e0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000515e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 *local_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 **local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [248];

  local_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_130 = 0;
  piVar2 = (int *)*param_1;
  local_13c = (undefined1 *)0x0;
  local_120 = (undefined1 **)0x0;
  local_118 = 0;
  uStack_138 = 0;
  uStack_12c = local_134;
  uStack_11c = local_134;
  uStack_114 = local_134;
  FUN_000342de(&local_130,param_1 + 6,0x10);
  memset(auStack_110,0,0xf8);
  FUN_000342de(auStack_110,param_2,0xf8);
  uStack_138 = 0xf8;
  local_134 = 0xf8;
  local_13c = auStack_110;
  local_120 = &local_13c;
  iVar1 = ioctl(*(int *)(*piVar2 + 0x30),0x89f1,&local_130);
  if (iVar1 < 0) {
    FUN_000337a0(5,"%s: failed to issue private commands","android_priv_cmd");
    FUN_000515bc(piVar2 + 0x10);
  }
  else {
    iVar1 = 0;
    DAT_000d02ec = 0;
  }
  return iVar1;
}
